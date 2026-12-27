#!/usr/bin/env python3
"""
Splits baserom_a4ni.gba into clean, byte-exact raw binary slices (ignored by git)
matching the 12 logical FoMT modules + header + data/rodata + free tail so
`make compare` can progressively replace slices with agbcc-compiled C objects.
"""

import os
import hashlib

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ROM_PATH = os.path.join(ROOT, "baserom_a4ni.gba")
BIN_DIR = os.path.join(ROOT, "baserom_slices")

# Clean contiguous ROM partition covering 0x000000..0x800000 (8,388,608 bytes)
SLICES = [
    ("00_header",                  0x000000, 0x0000C0),
    ("01_crt0_bios_interrupts",    0x0000C0, 0x005000),
    ("02_graphics_tilemap_oam",    0x005000, 0x012000),
    ("03_scene_world_camera",      0x012000, 0x025000),
    ("04_entities_npc_actors",     0x025000, 0x045000),
    ("05_animals_livestock_ai",    0x045000, 0x05E000),
    ("06_farm_crops_field",        0x05E000, 0x078000),
    ("07_player_tools_stamina",    0x078000, 0x093000),
    ("08_buildings_shops_town",    0x093000, 0x0A8000),
    ("09_ui_menus_hud_diary",      0x0A8000, 0x0C0000),
    ("10_events_slipspace_vm",     0x0C0000, 0x0D0000),
    ("11_audio_m4a_libc_thunks",   0x0D0000, 0x0DB000),
    ("12_sgi_stl_cpp_dtors",       0x0DB000, 0x0E59CC),
    ("13_rodata_text_assets",      0x0E59CC, 0x75C244),
    ("14_free_tail",               0x75C244, 0x800000),
]

def main():
    rom = open(ROM_PATH, "rb").read()
    assert len(rom) == 0x800000, f"Unexpected ROM size: {len(rom)}"
    os.makedirs(BIN_DIR, exist_ok=True)
    # Verify slices are contiguous and cover exact ROM
    cursor = 0
    for name, start, end in SLICES:
        assert start == cursor, f"Gap/overlap before {name}: expected {hex(cursor)}, got {hex(start)}"
        out = os.path.join(BIN_DIR, f"{name}.bin")
        with open(out, "wb") as f:
            f.write(rom[start:end])
        cursor = end
    assert cursor == len(rom)
    sha1 = hashlib.sha1(rom).hexdigest()
    print(f"[+] Split {len(SLICES)} slices into {BIN_DIR} (ROM SHA-1: {sha1})")

if __name__ == "__main__":
    main()
