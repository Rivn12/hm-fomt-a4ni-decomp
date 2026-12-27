#!/usr/bin/env python3
"""
Shiftable C Mod Builder for Harvest Moon: Friends of Mineral Town (A4NI).

Compiles one or more C source files (using arm-none-eabi-gcc -mthumb -mlong-calls),
links them into the free ROM tail (default 0x08780000..0x08800000, 512 KB, safely
above existing IPS mods at 0x0875C244..0x0877FFFF), patches register-safe THUMB
trampolines at each overridden ROM function, and writes both:
  - build/hm_fomt_a4ni_mod.gba
  - build/hm_fomt_a4ni_mod.ips

Hook naming convention in mod C files:
  Define a function with the exact decomp symbol name (e.g. `Cow_DayUpdate`,
  `Barn_GetCapacity`, `FieldPlot_GetMaxHits`, `func_0809BE74`), OR prefix with
  `hook_<SymbolName>` / `hook_08XXXXXX` to override that ROM function while still
  being able to call the original or other ROM symbols cleanly.
"""

import argparse
import os
import re
import struct
import subprocess
import sys
import tempfile

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import promote_matched as pm

ROM_BASE = 0x08000000
MOD_ORIGIN_DEFAULT = 0x08780000
MOD_MAX_END = 0x08800000


def build_symbol_table():
    """Collect all known ROM function addresses from MANUAL_MATCHES and RUNTIME_ADDRS."""
    sym_to_addr = {}
    for mm in pm.MANUAL_MATCHES:
        for func_sym, named_sym in mm.get("aliases", {}).items():
            addr = int(func_sym[5:13], 16)
            sym_to_addr[func_sym] = addr
            sym_to_addr[named_sym] = addr
    for rt_name, rt_addr in pm.RUNTIME_ADDRS.items():
        sym_to_addr[rt_name] = rt_addr
    for cv_name, cv_addr in pm.mfb.CALL_VIA_ADDRS.items():
        sym_to_addr[cv_name] = cv_addr
    return sym_to_addr


def make_thumb_trampoline(orig_addr, target_addr):
    """
    Build a 100% register-safe THUMB long-jump trampoline (preserves r0..r3 and lr).
    - If orig_addr % 4 == 0: 16 bytes
    - If orig_addr % 4 == 2: 14 bytes
    """
    target_thumb = target_addr | 1
    if orig_addr % 4 == 0:
        # +0: push {r0}         (0xB401)
        # +2: ldr r0, [pc, #8]  (0x4802) -> align4(orig+6) + 8 = orig+12
        # +4: mov ip, r0        (0x4684)
        # +6: pop {r0}          (0xBC01)
        # +8: bx ip             (0x4760)
        # +10: nop              (0x46C0)
        # +12: .word target|1
        return struct.pack("<HHHHHHI", 0xB401, 0x4802, 0x4684, 0xBC01, 0x4760, 0x46C0, target_thumb)
    else:
        # +0: push {r0}         (0xB401)
        # +2: ldr r0, [pc, #4]  (0x4801) -> align4(orig+6) + 4 = orig+10
        # +4: mov ip, r0        (0x4684)
        # +6: pop {r0}          (0xBC01)
        # +8: bx ip             (0x4760)
        # +10: .word target|1
        return struct.pack("<HHHHHI", 0xB401, 0x4801, 0x4684, 0xBC01, 0x4760, target_thumb)


def create_ips(base_bytes, mod_bytes):
    """Generate a standard IPS patch from base_bytes -> mod_bytes."""
    assert len(base_bytes) == len(mod_bytes)
    out = bytearray(b"PATCH")
    n = len(base_bytes)
    i = 0
    while i < n:
        if base_bytes[i] == mod_bytes[i]:
            i += 1
            continue
        start = i
        while i < n and (i - start) < 0xFFFF:
            if base_bytes[i] != mod_bytes[i]:
                i += 1
            else:
                # Merge short equal gaps (<= 5 bytes) to keep IPS compact
                gap = 0
                while i + gap < n and gap <= 5 and base_bytes[i + gap] == mod_bytes[i + gap]:
                    gap += 1
                if gap <= 5 and (i + gap) < n and (i + gap - start) < 0xFFFF:
                    i += gap
                else:
                    break
        chunk = mod_bytes[start:i]
        # Avoid 0x454F46 ("EOF") as a 3-byte IPS offset
        if start == 0x454F46:
            start -= 1
            chunk = bytes([mod_bytes[start]]) + chunk
        out += struct.pack(">I", start)[1:]  # 3-byte big-endian offset
        out += struct.pack(">H", len(chunk))
        out += chunk
    out += b"EOF"
    return bytes(out)


def main():
    parser = argparse.ArgumentParser(description="Compile shiftable C mods into free ROM tail and generate .gba + .ips")
    parser.add_argument("sources", nargs="+", help="C source file(s) to compile and link")
    parser.add_argument("--base", default=os.path.join(ROOT, "hm_fomt_a4ni.gba"), help="Base ROM path")
    parser.add_argument("--out-rom", default=os.path.join(ROOT, "build", "hm_fomt_a4ni_mod.gba"), help="Output modded ROM")
    parser.add_argument("--out-ips", default=os.path.join(ROOT, "build", "hm_fomt_a4ni_mod.ips"), help="Output IPS patch")
    parser.add_argument("--origin", default=hex(MOD_ORIGIN_DEFAULT), help="Free ROM tail link address (default 0x08780000)")
    args = parser.parse_args()

    mod_origin = int(args.origin, 16)
    base_rom_path = args.base
    if not os.path.exists(base_rom_path):
        base_rom_path = os.path.join(ROOT, "baserom_a4ni.gba")
    base_bytes = open(base_rom_path, "rb").read()
    sym_to_addr = build_symbol_table()

    with tempfile.TemporaryDirectory() as td:
        objs = []
        defined_syms = set()
        undef_syms = set()

        for idx, src in enumerate(args.sources):
            obj = os.path.join(td, f"mod_{idx}.o")
            cmd = [
                "arm-none-eabi-gcc",
                "-mcpu=arm7tdmi", "-mthumb", "-mthumb-interwork",
                "-mlong-calls", "-Os", "-ffreestanding", "-nostdlib",
                "-Wall", "-Wextra",
                "-I", os.path.join(ROOT, "include"),
                "-c", src, "-o", obj,
            ]
            subprocess.check_call(cmd)
            objs.append(obj)

            nm_out = subprocess.check_output(["arm-none-eabi-nm", "-g", obj], text=True)
            for line in nm_out.splitlines():
                parts = line.split()
                if len(parts) == 2 and parts[0] == "U":
                    undef_syms.add(parts[1])
                elif len(parts) >= 3 and parts[1] in ("T", "D", "R", "B"):
                    defined_syms.add(parts[2])

        # Build linker script with all undefined ROM symbols resolved as THUMB (+1) or data symbols
        ld_lines = [
            'OUTPUT_FORMAT("elf32-littlearm")',
            "OUTPUT_ARCH(arm)",
            "",
        ]
        for sym in sorted(undef_syms - defined_syms):
            m_func = re.fullmatch(r"func_([0-9A-F]{8})", sym)
            m_data = re.fullmatch(r"g_([0-9A-F]{8})", sym)
            if m_func:
                addr = int(m_func.group(1), 16)
                ld_lines.append(f"PROVIDE({sym} = 0x{addr | 1:08X});")
            elif m_data:
                addr = int(m_data.group(1), 16)
                ld_lines.append(f"PROVIDE({sym} = 0x{addr:08X});")
            elif sym in sym_to_addr:
                ld_lines.append(f"PROVIDE({sym} = 0x{sym_to_addr[sym] | 1:08X});")

        ld_lines += [
            "",
            "SECTIONS",
            "{",
            f"    . = 0x{mod_origin:08X};",
            "    .mod :",
            "    {",
            "        *(.text*)",
            "        *(.rodata*)",
            "        . = ALIGN(4);",
            "    }",
            "    /DISCARD/ : { *(.comment) *(.ARM.*) *(.note.*) }",
            "}",
        ]
        ld_path = os.path.join(td, "mod.ld")
        open(ld_path, "w").write("\n".join(ld_lines) + "\n")

        elf_path = os.path.join(td, "mod.elf")
        bin_path = os.path.join(td, "mod.bin")
        subprocess.check_call(["arm-none-eabi-ld", "-T", ld_path] + objs + ["-o", elf_path])
        subprocess.check_call(["arm-none-eabi-objcopy", "-O", "binary", elf_path, bin_path])
        mod_payload = open(bin_path, "rb").read()

        mod_off = mod_origin - ROM_BASE
        if mod_origin + len(mod_payload) > MOD_MAX_END:
            raise RuntimeError(f"Mod payload ({len(mod_payload)} B) exceeds free ROM tail!")
        # Safety check: ensure target free ROM tail is all 0xFF
        orig_tail = base_bytes[mod_off:mod_off + len(mod_payload)]
        if any(b != 0xFF for b in orig_tail):
            raise RuntimeError(f"Target region 0x{mod_origin:08X}..0x{mod_origin+len(mod_payload):08X} is not empty (0xFF)!")

        # Parse final linked addresses of exported symbols to determine hooks
        nm_elf = subprocess.check_output(["arm-none-eabi-nm", "-n", elf_path], text=True)
        hooks = []
        for line in nm_elf.splitlines():
            parts = line.split()
            if len(parts) < 3 or parts[1] != "T":
                continue
            target_addr = int(parts[0], 16)
            sym = parts[2]
            orig_addr = None
            if sym.startswith("hook_"):
                raw_target = sym[5:]
                if re.fullmatch(r"[0-9A-Fa-f]{8}", raw_target):
                    orig_addr = int(raw_target, 16)
                elif raw_target in sym_to_addr:
                    orig_addr = sym_to_addr[raw_target]
            elif sym in sym_to_addr:
                orig_addr = sym_to_addr[sym]
            elif re.fullmatch(r"func_[0-9A-F]{8}", sym):
                orig_addr = int(sym[5:13], 16)

            if orig_addr is not None:
                hooks.append((sym, orig_addr, target_addr))

        if not hooks:
            raise RuntimeError("No hooked symbols found! Name a function matching a ROM symbol or hook_<name>.")

        # Apply payload + trampolines to a copy of base_bytes
        mod_rom = bytearray(base_bytes)
        mod_rom[mod_off:mod_off + len(mod_payload)] = mod_payload

        for sym, orig_addr, target_addr in hooks:
            tramp = make_thumb_trampoline(orig_addr, target_addr)
            off = orig_addr - ROM_BASE
            mod_rom[off:off + len(tramp)] = tramp
            print(f"[HOOK] {sym}: 0x{orig_addr:08X} -> 0x{target_addr:08X} ({len(tramp)} B trampoline)")

        os.makedirs(os.path.dirname(args.out_rom), exist_ok=True)
        os.makedirs(os.path.dirname(args.out_ips), exist_ok=True)
        open(args.out_rom, "wb").write(mod_rom)
        ips_bytes = create_ips(base_bytes, bytes(mod_rom))
        open(args.out_ips, "wb").write(ips_bytes)

        print(f"[OK] Mod payload: {len(mod_payload)} B @ 0x{mod_origin:08X}..0x{mod_origin+len(mod_payload):08X}")
        print(f"[OK] Wrote ROM:   {args.out_rom} ({len(mod_rom):,} B)")
        print(f"[OK] Wrote IPS:   {args.out_ips} ({len(ips_bytes):,} B)")


if __name__ == "__main__":
    main()
