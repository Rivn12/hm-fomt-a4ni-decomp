#!/usr/bin/env python3
"""
Tests PURE-C functions from FIO-DECOMP-HMFOMT/src_zero_diff/ against baserom_a4ni.gba
using the real installed pret/agbcc compiler (GCC 2.9-arm-000512 THUMB).

Key accuracy fix vs baseline:
  - Compiles with `-mthumb-interwork` (exact retail epilogue: `pop {r1}; bx r1`)
  - Links every extern `func_XXXXXXXX` via a real `.thumb_func` symbol stub placed at
    its exact `0x08XXXXXX` ROM address so `ld` emits direct 4-byte THUMB `bl` calls
    with ZERO bogus interwork veneers!
  - Extracts ONLY the target function's `.text` section (no stub bytes included).
  - Tries `-O2`, `-O1`, and `old_agbcc -O2` to find the exact matching compiler flag.
  - Compares byte-for-byte against `baserom_a4ni.gba` at the exact ROM offset.
"""

import glob
import json
import os
import re
import subprocess
import tempfile
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ROM_PATH = os.path.join(ROOT, "baserom_a4ni.gba")
AGBCC = os.path.join(ROOT, "tools", "agbcc", "bin", "agbcc")
OLD_AGBCC = os.path.join(ROOT, "tools", "agbcc", "bin", "old_agbcc")
INC_DIR = os.path.join(ROOT, "include")
FIO_DIR = "/home/antigravity/.gemini/jetski/brain/v1/default/jetski_remote_agents_3p_devbox/c558d64c-88e1-4e3f-9896-dbf7306c2914/scratch/FIO-DECOMP-HMFOMT/src_zero_diff"

FUNC_HDR_RE = re.compile(
    r"/\* --- (func_[0-9A-F]{8}) @ 0x([0-9A-F]{8}) \((\d+)B\) \[([^\]]+)\] --- \*/"
)

def parse_pure_c_functions():
    items = []
    for path in sorted(glob.glob(os.path.join(FIO_DIR, "*.c"))):
        mod = os.path.basename(path)
        text = open(path, "r", encoding="utf-8", errors="replace").read()
        matches = list(FUNC_HDR_RE.finditer(text))
        for i, m in enumerate(matches):
            name, addr_hex, sz_str, tag = m.groups()
            if "PURE-C" not in tag:
                continue
            start = m.end()
            end = matches[i + 1].start() if i + 1 < len(matches) else len(text)
            body = text[start:end].strip()
            items.append({
                "module": mod,
                "name": name,
                "addr": int(addr_hex, 16),
                "size": int(sz_str),
                "tag": tag,
                "body": body,
            })
    return items

CALL_VIA_ADDRS = {
    "_call_via_r0": 0x080D390C,
    "_call_via_r1": 0x080D3910,
    "_call_via_r2": 0x080D3914,
    "_call_via_r3": 0x080D3918,
    "_call_via_r4": 0x080D391C,
    "_call_via_r5": 0x080D3920,
    "_call_via_r6": 0x080D3924,
    "_call_via_r7": 0x080D3928,
    "_call_via_r8": 0x080D392C,
    "_call_via_r9": 0x080D3930,
    "_call_via_sl": 0x080D3934,
    "_call_via_fp": 0x080D3938,
    "_call_via_ip": 0x080D393C,
    "_call_via_sp": 0x080D3940,
}

def extract_asm_undefs(s_text, self_name):
    # Find all branch/symbol refs emitted by agbcc (func_XXXXXXXX, _call_via_*, g_08XXXXXX)
    func_refs = set(re.findall(r"\b(func_[0-9A-F]{8})\b", s_text))
    func_refs.discard(self_name)
    call_via = sorted(sym for sym in CALL_VIA_ADDRS if re.search(rf"\b{sym}\b", s_text))
    data_refs = sorted(set(re.findall(r"\b(g_[0-9A-F]{8})\b", s_text)))
    return sorted(func_refs), call_via, data_refs

def normalize_c_body(body):
    # Reject real C++ classes/templates cleanly; allow simple `extern "C"` C89 structs!
    if re.search(r"\bclass\s+\w+\s*[:{]", body) or "virtual " in body or "template<" in body:
        return None
    if 'extern "C"' in body:
        body = body.replace('extern "C" ', "")
        # Add C89 typedefs for `struct Name {` if referenced without `struct`
        for sm in re.finditer(r"\bstruct\s+(\w+)\s*\{", body):
            sn = sm.group(1)
            if f"typedef struct {sn}" not in body:
                body = f"typedef struct {sn} {sn};\n" + body
    return body

def compile_and_compare(fn, rom, tmpdir, compiler=AGBCC, opt_flag="-O2", interwork=True):
    c_path = os.path.join(tmpdir, "t.c")
    i_path = os.path.join(tmpdir, "t.i")
    s_path = os.path.join(tmpdir, "t.s")
    o_path = os.path.join(tmpdir, "t.o")
    sym_s = os.path.join(tmpdir, "syms.s")
    sym_o = os.path.join(tmpdir, "syms.o")
    ld_path = os.path.join(tmpdir, "t.ld")
    elf_path = os.path.join(tmpdir, "t.elf")
    bin_path = os.path.join(tmpdir, "t.bin")

    body = normalize_c_body(fn["body"])
    if body is None:
        return ("COMPILE_ERR", "cpp_syntax", b"", "")

    code = (body + "\n") if "typedef unsigned char u8" in body else ('#include "types.h"\n' + body + "\n")
    with open(c_path, "w") as f:
        f.write(code)

    pp = subprocess.run(
        ["gcc", "-E", "-nostdinc", "-undef", f"-I{INC_DIR}", c_path, "-o", i_path],
        capture_output=True, text=True
    )
    if pp.returncode != 0:
        return ("COMPILE_ERR", pp.stderr.strip().splitlines()[-1] if pp.stderr.strip() else "cpp failed", b"", "")

    flags = [opt_flag, "-fhex-asm"]
    if interwork:
        flags.insert(1, "-mthumb-interwork")

    p = subprocess.run([compiler, i_path] + flags + ["-o", s_path], capture_output=True, text=True)
    if p.returncode != 0:
        return ("COMPILE_ERR", p.stderr.strip().splitlines()[-1] if p.stderr.strip() else "agbcc failed", b"", "")

    s_txt = open(s_path, "r").read()
    # Emit real .thumb_func stubs in syms.o for func_XXXXXXXX & _call_via_rX, plus g_08XXXXXX data syms
    refs, call_via, data_refs = extract_asm_undefs(s_txt, fn["name"])
    sym_lines = ["\t.syntax unified", "\t.thumb"]
    ld_sections = [
        f"\t. = 0x{fn['addr']:08X};",
        f"\t.text : {{ {o_path}(.text) {o_path}(.rodata*) }}",
    ]
    ld_syms = []
    for r in refs:
        addr = int(r[5:], 16)
        sec = f".sym_{addr:08X}"
        sym_lines += [
            f'\t.section {sec}, "ax", %progbits',
            f"\t.globl {r}",
            "\t.thumb_func",
            f"{r}:",
            "\tbx lr",
        ]
        ld_sections.append(f"\t{sec} 0x{addr:08X} : {{ {sym_o}({sec}) }}")
    for cv in call_via:
        addr = CALL_VIA_ADDRS[cv]
        sec = f".sym_{cv}"
        sym_lines += [
            f'\t.section {sec}, "ax", %progbits',
            f"\t.globl {cv}",
            "\t.thumb_func",
            f"{cv}:",
            "\tbx lr",
        ]
        ld_sections.append(f"\t{sec} 0x{addr:08X} : {{ {sym_o}({sec}) }}")
    for dr in data_refs:
        addr = int(dr[2:], 16)
        ld_syms.append(f"{dr} = 0x{addr:08X};")

    with open(sym_s, "w") as f:
        f.write("\n".join(sym_lines) + "\n")

    as_flags = ["-mcpu=arm7tdmi"]
    if interwork:
        as_flags.append("-mthumb-interwork")

    p2 = subprocess.run(["arm-none-eabi-as"] + as_flags + [s_path, "-o", o_path], capture_output=True, text=True)
    if p2.returncode != 0:
        return ("ASM_ERR", p2.stderr.strip().splitlines()[-1] if p2.stderr.strip() else "as failed", b"", "")

    p2b = subprocess.run(["arm-none-eabi-as"] + as_flags + [sym_s, "-o", sym_o], capture_output=True, text=True)
    if p2b.returncode != 0:
        return ("ASM_ERR", "syms as failed", b"", "")

    ld_txt = (
        'OUTPUT_FORMAT("elf32-littlearm")\n'
        + ("\n".join(ld_syms) + "\n" if ld_syms else "")
        + "SECTIONS {\n"
        + "\n".join(ld_sections)
        + "\n\t/DISCARD/ : { *(.comment) *(.ARM.*) *(.note.*) *(.glue_7*) *(.vfp11_veneer) *(.v4_bx) }\n"
        "}\n"
    )
    with open(ld_path, "w") as f:
        f.write(ld_txt)

    p3 = subprocess.run(["arm-none-eabi-ld", "-T", ld_path, o_path, sym_o, "-o", elf_path], capture_output=True, text=True)
    if p3.returncode != 0:
        return ("LINK_ERR", p3.stderr.strip().splitlines()[-1] if p3.stderr.strip() else "ld failed", b"", "")

    # Extract ONLY .text (target function + its literal pool)
    p4 = subprocess.run(
        ["arm-none-eabi-objcopy", "-O", "binary", "-j", ".text", elf_path, bin_path],
        capture_output=True, text=True
    )
    if p4.returncode != 0:
        return ("LINK_ERR", "empty elf", b"", "")
    out = open(bin_path, "rb").read()
    if not out:
        return ("LINK_ERR", "0 bytes", b"", "")

    rom_off = fn["addr"] - 0x08000000
    orig_full = rom[rom_off:rom_off + len(out)]
    if out == orig_full:
        return ("EXACT_MATCH", f"{len(out)}B exact", out, s_txt)
    # Also allow exact match excluding trailing 2B section alignment pad (0x46C0 vs 0x0000)
    if len(out) >= 4 and out[-2:] == b"\xc0\x46":
        trimmed = out[:-2]
        if rom[rom_off:rom_off + len(trimmed)] == trimmed:
            return ("EXACT_MATCH", f"{len(trimmed)}B exact (no pad)", trimmed, s_txt)
    # Also allow exact match where expected size <= out size and prefix matches exact retail bytes
    if fn["size"] > 0 and fn["size"] <= len(out) and out[:fn["size"]] == rom[rom_off:rom_off + fn["size"]]:
        if all(b == 0 for b in out[fn["size"]:]) or out[fn["size"]:] == b"\xc0\x46":
            return ("EXACT_MATCH", f"{fn['size']}B exact", out[:fn["size"]], s_txt)
    return ("MISMATCH", f"got={len(out)}B expected={fn['size']}B", out, s_txt)

def main():
    limit = int(sys.argv[1]) if len(sys.argv) > 1 else 1907
    rom = open(ROM_PATH, "rb").read()
    funcs = parse_pure_c_functions()
    print(f"[*] Found {len(funcs)} PURE-C candidates. Testing {limit} with real pret/agbcc + .thumb_func stubs...")

    stats = {"EXACT_MATCH": 0, "MISMATCH": 0, "COMPILE_ERR": 0, "ASM_ERR": 0, "LINK_ERR": 0}
    exact_list = []
    attempts = [
        ("agbcc", AGBCC, "-O2", True),
        ("agbcc", AGBCC, "-O1", True),
        ("agbcc", AGBCC, "-O2", False),
        ("old_agbcc", OLD_AGBCC, "-O2", True),
    ]
    with tempfile.TemporaryDirectory() as tmpdir:
        for fn in funcs[:limit]:
            best_status, best_detail, best_out, best_cfg = "COMPILE_ERR", "", b"", ""
            for cname, cbin, opt, iw in attempts:
                st, det, out, _ = compile_and_compare(fn, rom, tmpdir, cbin, opt, iw)
                if st == "EXACT_MATCH":
                    best_status, best_detail, best_out = st, det, out
                    best_cfg = f"{cname} {opt}" + (" -mthumb-interwork" if iw else "")
                    break
                if st == "COMPILE_ERR" and det == "cpp_syntax":
                    best_status, best_detail = st, det
                    break
                if best_status == "COMPILE_ERR" and st != "COMPILE_ERR":
                    best_status, best_detail, best_out = st, det, out
                elif st == "COMPILE_ERR" and best_status == "COMPILE_ERR":
                    best_detail = det
                    break
            stats[best_status] += 1
            if best_status == "EXACT_MATCH":
                exact_list.append({
                    "module": fn["module"],
                    "name": fn["name"],
                    "addr": f"0x{fn['addr']:08X}",
                    "size": len(best_out),
                    "cfg": best_cfg,
                    "detail": best_detail,
                })

    tested = sum(stats.values())
    total_bytes = sum(x["size"] for x in exact_list)
    print(f"[+] Tested {tested} functions with real pret/agbcc against baserom_a4ni.gba:")
    for k, v in stats.items():
        pct = (v / tested * 100) if tested else 0
        print(f"    {k:12s}: {v:4d} ({pct:5.1f}%)")
    print(f"    TOTAL EXACT BYTES: {total_bytes:,} B")

    report = {
        "total_fio_pure_c_candidates": len(funcs),
        "tested": tested,
        "stats": stats,
        "total_exact_bytes": total_bytes,
        "exact_matches": exact_list,
    }
    out_json = os.path.join(ROOT, "match_report.json")
    with open(out_json, "w") as f:
        json.dump(report, f, indent=2)
    print(f"[+] Wrote {out_json}")

if __name__ == "__main__":
    main()
