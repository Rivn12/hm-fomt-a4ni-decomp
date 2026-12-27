#!/usr/bin/env python3
"""
Fast single/multi-function agbcc matching verifier for decomp_a4ni.
Usage:
  python3 tools/verify_fn.py <c_file> <start_hex> <end_hex> [--opt -O2] [--compiler agbcc|old_agbcc] [--no-iw] [--diff]
"""

import os
import re
import subprocess
import sys
import tempfile

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ROM_PATH = os.path.join(ROOT, "baserom_a4ni.gba")
INC_DIR = os.path.join(ROOT, "include")
sys.path.insert(0, os.path.join(ROOT, "tools"))
import match_fio_batch as mfb

RUNTIME_ADDRS = {
    "__divsi3": 0x080D0EC8,
    "__modsi3": 0x080D0ED0,
    "__udivsi3": 0x080D0EDA,
    "__umodsi3": 0x080D0F4E,
    "rand": 0x080D11E4,
    "memcpy": 0x080D3994,
    "strlen": 0x080D3B78,
}

def verify_file(c_file, start_addr, end_addr, opt="-O2", compiler="agbcc", interwork=True, show_diff=False, extra_syms=None):
    rom = open(ROM_PATH, "rb").read()
    cbin = os.path.join(ROOT, "tools", "agbcc", "bin", compiler)
    with tempfile.TemporaryDirectory() as d:
        i_path = os.path.join(d, "u.i")
        s_path = os.path.join(d, "u.s")
        o_path = os.path.join(d, "u.o")
        sym_s = os.path.join(d, "sym.s")
        sym_o = os.path.join(d, "sym.o")
        ld_path = os.path.join(d, "u.ld")
        elf_path = os.path.join(d, "u.elf")
        bin_path = os.path.join(d, "u.bin")

        subprocess.run(["gcc", "-E", "-P", "-nostdinc", "-undef", f"-I{INC_DIR}", c_file, "-o", i_path], check=True)
        flags = [opt, "-fhex-asm"]
        if interwork:
            flags.insert(1, "-mthumb-interwork")
        p = subprocess.run([cbin, i_path] + flags + ["-o", s_path], capture_output=True, text=True)
        if p.returncode != 0:
            print("AGBCC ERROR:\n" + p.stderr)
            return False
        with open(s_path, "a") as f:
            f.write("\n\t.align 2, 0\n")

        s_txt = open(s_path).read()
        # Find defined globals in s_txt
        defined = set(re.findall(r"^\.globl\s+(\w+)|^\t\.globl\s+(\w+)", s_txt, re.M))
        defined = {a or b for a, b in defined}
        func_refs = sorted(set(re.findall(r"\b(func_[0-9A-F]{8})\b", s_txt)) - defined)
        known_rt = dict(mfb.CALL_VIA_ADDRS)
        known_rt.update(RUNTIME_ADDRS)
        if extra_syms:
            known_rt.update(extra_syms)
        rt_refs = sorted(sym for sym in known_rt if re.search(rf"\b{sym}\b", s_txt) and sym not in defined)
        data_refs = sorted(set(re.findall(r"\b(g_[0-9A-F]{8})\b", s_txt)) - defined)

        sym_lines = ["\t.syntax unified", "\t.thumb"]
        ld_sections = [
            f"\t. = 0x{start_addr:08X};",
            f"\t.text : {{ {o_path}(.text) {o_path}(.rodata*) }}",
        ]
        ld_syms = []
        for r in func_refs:
            ad = int(r[5:], 16)
            sec = f".s_{r}"
            sym_lines += [f'\t.section {sec}, "ax", %progbits', f"\t.globl {r}", "\t.thumb_func", f"{r}:", "\tbx lr"]
            ld_sections.append(f"\t{sec} 0x{ad:08X} : {{ {sym_o}({sec}) }}")
        for cv in rt_refs:
            ad = known_rt[cv]
            sec = f".s_{cv}"
            sym_lines += [f'\t.section {sec}, "ax", %progbits', f"\t.globl {cv}", "\t.thumb_func", f"{cv}:", "\tbx lr"]
            ld_sections.append(f"\t{sec} 0x{ad:08X} : {{ {sym_o}({sec}) }}")
        for dr in data_refs:
            ld_syms.append(f"{dr} = 0x{int(dr[2:], 16):08X};")

        open(sym_s, "w").write("\n".join(sym_lines) + "\n")
        as_flags = ["-mcpu=arm7tdmi"] + (["-mthumb-interwork"] if interwork else [])
        subprocess.run(["arm-none-eabi-as"] + as_flags + [s_path, "-o", o_path], check=True)
        subprocess.run(["arm-none-eabi-as"] + as_flags + [sym_s, "-o", sym_o], check=True)

        ld_txt = (
            'OUTPUT_FORMAT("elf32-littlearm")\n'
            + ("\n".join(ld_syms) + "\n" if ld_syms else "")
            + "SECTIONS {\n"
            + "\n".join(ld_sections)
            + "\n\t/DISCARD/ : { *(.comment) *(.ARM.*) *(.note.*) *(.glue_7*) *(.vfp11_veneer) *(.v4_bx) }\n}\n"
        )
        open(ld_path, "w").write(ld_txt)
        p3 = subprocess.run(["arm-none-eabi-ld", "-T", ld_path, o_path, sym_o, "-o", elf_path], capture_output=True, text=True)
        if p3.returncode != 0:
            print("LD ERROR:\n" + p3.stderr)
            return False

        subprocess.run(["arm-none-eabi-objcopy", "-O", "binary", "-j", ".text", elf_path, bin_path], check=True)
        out = open(bin_path, "rb").read()
        orig = rom[start_addr - 0x08000000 : end_addr - 0x08000000]
        diffs = [k for k in range(min(len(orig), len(out))) if orig[k] != out[k]]
        ok = (len(out) == len(orig) and len(diffs) == 0)
        print(f"[{'MATCH' if ok else 'DIFF '}] {c_file} @ 0x{start_addr:08X}..0x{end_addr:08X} | got={len(out)}B exp={len(orig)}B | byte_diffs={len(diffs)}")
        if not ok and show_diff:
            orig_bin = os.path.join(d, "orig.bin")
            open(orig_bin, "wb").write(orig)
            d1 = subprocess.check_output(["arm-none-eabi-objdump", "-D", "-b", "binary", "-m", "arm", "-M", "force-thumb", f"--adjust-vma=0x{start_addr:08X}", orig_bin], text=True).splitlines()
            d2 = subprocess.check_output(["arm-none-eabi-objdump", "-D", "-b", "binary", "-m", "arm", "-M", "force-thumb", f"--adjust-vma=0x{start_addr:08X}", bin_path], text=True).splitlines()
            d1 = [l for l in d1 if re.match(r"^\s*[0-9a-f]+:", l)]
            d2 = [l for l in d2 if re.match(r"^\s*[0-9a-f]+:", l)]
            print(f"{'ORIG':46s} | {'COMPILED':46s}")
            print("-" * 95)
            for idx in range(max(len(d1), len(d2))):
                a = d1[idx].strip() if idx < len(d1) else ""
                b = d2[idx].strip() if idx < len(d2) else ""
                mark = "  " if a == b else "!!"
                print(f"{mark} {a:44s} | {b}")
        return ok

if __name__ == "__main__":
    args = sys.argv[1:]
    c_file = args[0]
    start_addr = int(args[1], 16)
    end_addr = int(args[2], 16)
    opt = "-O2"
    compiler = "agbcc"
    iw = True
    diff = "--diff" in args
    if "--opt" in args: opt = args[args.index("--opt") + 1]
    if "--compiler" in args: compiler = args[args.index("--compiler") + 1]
    if "--no-iw" in args: iw = False
    ok = verify_file(c_file, start_addr, end_addr, opt, compiler, iw, diff)
    sys.exit(0 if ok else 1)
