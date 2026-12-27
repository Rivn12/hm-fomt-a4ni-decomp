#!/usr/bin/env python3
"""
Automatically promotes ALL verified EXACT_MATCH pure-C functions from match_report.json
(plus our 3 hand-matched Farmer getters) into real pret/agbcc-compiled C objects linked
directly into hm_fomt_a4ni.gba!

How it avoids interwork veneers with ZERO dummy stubs:
  Every external `func_08XXXXXX` called by a matched C function is emitted as a real
  `.globl` + `.thumb_func` label at its exact byte offset inside `asm/rom_layout.s`!
  So `arm-none-eabi-ld` emits direct 4-byte THUMB `bl` calls straight into the real ROM.

Produces:
  - src/matched/func_XXXXXXXX.c  (each compiled with its exact winning agbcc config)
  - matched_manifest.json        (exact list + flags for Makefile)
  - asm/rom_layout.s             (exact non-overlapping splices + .thumb_func labels)
  - ld_script.ld                 (exact ROM section ordering)
"""

import json
import os
import re
import shutil

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ROM_PATH = os.path.join(ROOT, "baserom_a4ni.gba")
REPORT_PATH = os.path.join(ROOT, "match_report.json")
MATCHED_DIR = os.path.join(ROOT, "src", "matched")
ROM_SIZE = 0x800000

sys_path_tools = os.path.join(ROOT, "tools")
import sys
sys.path.insert(0, sys_path_tools)
import match_fio_batch as mfb

# Verified LibGcc / LibC runtime helpers in baserom_a4ni.gba
RUNTIME_ADDRS = {
    "__divsi3":  0x080D0EC8,
    "__modsi3":  0x080D0ED0,
    "__udivsi3": 0x080D0EDA,
    "__umodsi3": 0x080D0F4E,
    "rand":      0x080D11E4,
    "memcpy":    0x080D3994,
    "strlen":    0x080D3B78,
}

# Hand-matched core Coop, Barn, Farmer & ToolStat units (all verified 0-diff!)
MANUAL_MATCHES = [
    # --- Coop (9 files, 33 contiguous functions, 1,148 B) ---
    {
        "name": "Coop_Core",
        "addr": 0x0800C554, "end": 0x0800C5CC,
        "obj": "build/src/coop_core.o", "c_file": "src/coop_core.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 6,
        "aliases": {
            "func_0800C554": "Coop_GetSpawnPos",
            "func_0800C560": "Coop_GetUpgradeLevel",
            "func_0800C568": "Coop_GetStoredBushels",
            "func_0800C570": "Coop_GetCapacity",
            "func_0800C598": "Coop_HasBushelForEnt",
            "func_0800C5C4": "Coop_HasMill",
        },
    },
    {
        "name": "Coop_FreeSlot",
        "addr": 0x0800C5F4, "end": 0x0800C630,
        "obj": "build/src/coop_free_slot.o", "c_file": "src/coop_free_slot.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 1,
        "aliases": {
            "func_0800C5F4": "Coop_GetNextFreeEnt",
        },
    },
    {
        "name": "Coop_Query",
        "addr": 0x0800C6A0, "end": 0x0800C720,
        "obj": "build/src/coop_query.o", "c_file": "src/coop_query.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 3,
        "aliases": {
            "func_0800C6A0": "Coop_GetEgg",
            "func_0800C6D8": "Coop_GetUnkEnt",
            "func_0800C6F0": "Coop_GetFeedBoxPos",
        },
    },
    {
        "name": "Coop_Feed",
        "addr": 0x0800C748, "end": 0x0800C894,
        "obj": "build/src/coop_feed.o", "c_file": "src/coop_feed.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 9,
        "aliases": {
            "func_0800C748": "Coop_GetIncubatorPos",
            "func_0800C758": "Coop_GetBestAge",
            "func_0800C768": "Coop_GetBestName",
            "func_0800C76C": "Coop_Upgrade",
            "func_0800C794": "Coop_AddStoredBushels",
            "func_0800C7D8": "Coop_SubtractStoredBushels",
            "func_0800C814": "Coop_SetEntBushel",
            "func_0800C850": "Coop_ClearEntBushel",
            "func_0800C888": "Coop_BuildMill",
        },
    },
    {
        "name": "Coop_Insert",
        "addr": 0x0800C8BC, "end": 0x0800C8F8,
        "obj": "build/src/coop_insert.o", "c_file": "src/coop_insert.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 1,
        "aliases": {
            "func_0800C8BC": "Coop_InsertChicken",
        },
    },
    {
        "name": "Coop_RemoveRecord",
        "addr": 0x0800C91C, "end": 0x0800C994,
        "obj": "build/src/coop_remove_record.o", "c_file": "src/coop_remove_record.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 1,
        "aliases": {
            "func_0800C91C": "Coop_RemoveAndRememberUnk",
        },
    },
    {
        "name": "Coop_Special",
        "addr": 0x0800CB7C, "end": 0x0800CBCC,
        "obj": "build/src/coop_special.o", "c_file": "src/coop_special.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 2,
        "aliases": {
            "func_0800CB7C": "Coop_SetUnkEnt",
            "func_0800CBC0": "Coop_ClearUnkEnt",
        },
    },
    {
        "name": "CoopSlot_All",
        "addr": 0x0800CCAC, "end": 0x0800CD20,
        "obj": "build/src/coop_slot.o", "c_file": "src/coop_slot.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 4,
        "aliases": {
            "func_0800CCAC": "CoopSlot_IsEmpty",
            "func_0800CCB8": "CoopSlot_GetChicken",
            "func_0800CCD0": "CoopSlot_GetChickenConst",
            "func_0800CCE8": "CoopSlot_Insert",
        },
    },
    {
        "name": "CoopIncubator_All",
        "addr": 0x0800CD38, "end": 0x0800CDBC,
        "obj": "build/src/coop_incubator.o", "c_file": "src/coop_incubator.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 6,
        "aliases": {
            "func_0800CD38": "Incubator_HasEgg",
            "func_0800CD40": "Incubator_GetDaysLeft",
            "func_0800CD58": "Incubator_IsReadyToHatch",
            "func_0800CD78": "Incubator_PlaceEgg",
            "func_0800CD88": "Incubator_DayTick",
            "func_0800CDB0": "Incubator_Clear",
        },
    },
    # --- Barn (7 files, 41 contiguous functions, 1,676 B) ---
    {
        "name": "Barn_Core",
        "addr": 0x0800CE58, "end": 0x0800CF10,
        "obj": "build/src/barn_core.o", "c_file": "src/barn_core.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 9,
        "aliases": {
            "func_0800CE58": "Barn_GetSpawnPos",
            "func_0800CE64": "Barn_GetUpgradeLevel",
            "func_0800CE6C": "Barn_GetStoredBushels",
            "func_0800CE74": "Barn_GetCapacity",
            "func_0800CE9C": "Barn_GetPregnancyStallCapacity",
            "func_0800CEA8": "Barn_HasBushelForStall",
            "func_0800CED4": "Barn_HasBushelForPregnancyStall",
            "func_0800CF00": "Barn_HasCheeseMaker",
            "func_0800CF08": "Barn_HasYarnMaker",
        },
    },
    {
        "name": "Barn_FreeStall",
        "addr": 0x0800CF88, "end": 0x0800CFC4,
        "obj": "build/src/barn_free_stall.o", "c_file": "src/barn_free_stall.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 1,
        "aliases": {
            "func_0800CF88": "Barn_GetNextFreeStall",
        },
    },
    {
        "name": "Barn_Pregnancy",
        "addr": 0x0800D058, "end": 0x0800D1D8,
        "obj": "build/src/barn_pregnancy.o", "c_file": "src/barn_pregnancy.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 6,
        "aliases": {
            "func_0800D058": "Barn_GetUnkEnt",
            "func_0800D074": "Barn_GetFeedBoxPos",
            "func_0800D0C0": "Barn_GetPregnancyFeedBoxPos",
            "func_0800D0D0": "Barn_GetFreePregnancyStall",
            "func_0800D158": "Barn_IsReadyToGiveBirth",
            "func_0800D1B4": "Barn_GetPregnancyStallLinkedStall",
        },
    },
    {
        "name": "Barn_Feed",
        "addr": 0x0800D1FC, "end": 0x0800D3A0,
        "obj": "build/src/barn_feed.o", "c_file": "src/barn_feed.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 11,
        "aliases": {
            "func_0800D1FC": "Barn_GetBestCowAge",
            "func_0800D204": "Barn_GetBestCowName",
            "func_0800D208": "Barn_GetBestSheepAge",
            "func_0800D210": "Barn_GetBestSheepName",
            "func_0800D214": "Barn_Upgrade",
            "func_0800D23C": "Barn_AddStoredBushels",
            "func_0800D280": "Barn_SubtractStoredBushels",
            "func_0800D2BC": "Barn_SetBushelForStall",
            "func_0800D2FC": "Barn_ClearBushelForStall",
            "func_0800D334": "Barn_SetBushelForPregnancyStall",
            "func_0800D36C": "Barn_ClearBushelForPregnancyStall",
        },
    },
    {
        "name": "Barn_Special",
        "addr": 0x0800D80C, "end": 0x0800D8A8,
        "obj": "build/src/barn_special.o", "c_file": "src/barn_special.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 3,
        "aliases": {
            "func_0800D80C": "Barn_SetUnkEnt",
            "func_0800D858": "Barn_ClearUnkEnt",
            "func_0800D864": "Barn_MoveToPregnancyStall",
        },
    },
    {
        "name": "BarnSlot_All",
        "addr": 0x0800D9FC, "end": 0x0800DAE4,
        "obj": "build/src/barn_slot.o", "c_file": "src/barn_slot.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 9,
        "aliases": {
            "func_0800D9FC": "BarnSlot_Ctor",
            "func_0800DA08": "BarnSlot_IsEmpty",
            "func_0800DA14": "BarnSlot_GetAnimal",
            "func_0800DA2C": "BarnSlot_GetCow",
            "func_0800DA48": "BarnSlot_GetSheep",
            "func_0800DA64": "BarnSlot_GetAnimalConst",
            "func_0800DA7C": "BarnSlot_GetCowConst",
            "func_0800DA98": "BarnSlot_GetSheepConst",
            "func_0800DAB4": "BarnSlot_InsertCow",
        },
    },
    {
        "name": "BarnAnimal_CopyCtors",
        "addr": 0x080D7B50, "end": 0x080D7C40,
        "obj": "build/src/barn_animal_copy.o", "c_file": "src/barn_animal_copy.c",
        "module": "06_audio_sappy_engine.c", "funcs": 2,
        "aliases": {
            "func_080D7B50": "Sheep_CopyCtor",
            "func_080D7BC4": "Cow_CopyCtor",
        },
    },
    # --- Farmer & ToolStat (5 files, 33 contiguous functions, 528 B) ---
    {
        "name": "Farmer_Stats",
        "addr": 0x0800E4E0, "end": 0x0800E550,
        "obj": "build/src/farmer_stats.o", "c_file": "src/farmer_stats.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 10,
        "aliases": {
            "func_0800E4E0": "Farmer_GetName",
            "func_0800E4E4": "Farmer_GetFarmName",
            "func_0800E4E8": "Farmer_GetBirthday",
            "func_0800E4F0": "Farmer_GetStamina",
            "func_0800E4FC": "Farmer_GetFatigue",
            "func_0800E504": "Farmer_IsExhausted",
            "func_0800E51C": "Farmer_GetMaxStamina",
            "func_0800E530": "Farmer_GetPowerBerries",
            "func_0800E53C": "Farmer_HasMysticBerry",
            "func_0800E548": "Farmer_GetToolSlotConst",
        },
    },
    {
        "name": "Farmer_WaterEconomy",
        "addr": 0x0800E924, "end": 0x0800E9A8,
        "obj": "build/src/farmer_water.o", "c_file": "src/farmer_water.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 9,
        "aliases": {
            "func_0800E924": "Farmer_GetLocation",
            "func_0800E934": "Farmer_GetFlag5",
            "func_0800E940": "Farmer_GetFlag6",
            "func_0800E94C": "Farmer_GetWater",
            "func_0800E958": "Farmer_GetGold",
            "func_0800E970": "Farmer_GetField4C_0",
            "func_0800E97C": "Farmer_GetField4C_1",
            "func_0800E988": "Farmer_GetMedals",
            "func_0800E9A0": "Farmer_GetOutfit",
        },
    },
    {
        "name": "Farmer_Actions",
        "addr": 0x0800EAE0, "end": 0x0800EB3C,
        "obj": "build/src/farmer_actions.o", "c_file": "src/farmer_actions.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 5,
        "aliases": {
            "func_0800EAE0": "Farmer_ClearFatigue",
            "func_0800EAF0": "Farmer_GiveMysticBerry",
            "func_0800EAFC": "Farmer_AddPowerBerry",
            "func_0800EB2C": "Farmer_GetToolSlot",
            "func_0800EB34": "Farmer_SetLocation",
        },
    },
    {
        "name": "Farmer_Flags",
        "addr": 0x0800ED14, "end": 0x0800ED54,
        "obj": "build/src/farmer_flags.o", "c_file": "src/farmer_flags.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 4,
        "aliases": {
            "func_0800ED14": "Farmer_SetFlag5",
            "func_0800ED20": "Farmer_SetFlag6",
            "func_0800ED2C": "Farmer_ClearFlag6",
            "func_0800ED3C": "Farmer_SetWater",
        },
    },
    {
        "name": "Farmer_ToolStat",
        "addr": 0x0800EF6C, "end": 0x0800EFEC,
        "obj": "build/src/farmer_toolstat.o", "c_file": "src/farmer_toolstat.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 5,
        "aliases": {
            "func_0800EF6C": "ToolStat_GetLevel",
            "func_0800EF74": "ToolStat_HasPendingUpgrade",
            "func_0800EF88": "ToolStat_AddExp",
            "func_0800EFB4": "ToolStat_SetUpgradeLevel",
            "func_0800EFD8": "ToolStat_ApplyUpgrade",
        },
    },
    # --- FieldPlot (4 files, 14 contiguous functions, 1,028 B) ---
    {
        "name": "FieldPlot_Core",
        "addr": 0x08009F8C, "end": 0x0800A190,
        "obj": "build/src/field_plot_core.o", "c_file": "src/field_plot_core.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 7,
        "aliases": {
            "func_08009F8C": "FieldPlot_Ctor",
            "func_08009FC8": "FieldPlot_CtorArgs",
            "func_0800A014": "FieldPlot_GetMaxHits",
            "func_0800A07C": "FieldPlot_IsBlocking",
            "func_0800A0A4": "FieldPlot_GetObstacleItem",
            "func_0800A120": "FieldPlot_SetSoil",
            "func_0800A134": "FieldPlot_SetCropStage",
        },
    },
    {
        "name": "FieldPlot_Actions",
        "addr": 0x0800A3C8, "end": 0x0800A4A4,
        "obj": "build/src/field_plot_actions.o", "c_file": "src/field_plot_actions.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 3,
        "aliases": {
            "func_0800A3C8": "FieldPlot_CutWithSickle",
            "func_0800A438": "FieldPlot_Water",
            "func_0800A460": "FieldPlot_PlantSeed",
        },
    },
    {
        "name": "FieldPlot_Place",
        "addr": 0x0800A6C8, "end": 0x0800A7B0,
        "obj": "build/src/field_plot_place.o", "c_file": "src/field_plot_place.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 3,
        "aliases": {
            "func_0800A6C8": "FieldPlot_CanPlaceItem",
            "func_0800A6F4": "FieldPlot_PlaceItem",
            "func_0800A78C": "FieldPlot_IsWalkableObstacle",
        },
    },
    {
        "name": "FieldPlot_Sprite",
        "addr": 0x0800AF20, "end": 0x0800AF5C,
        "obj": "build/src/field_plot_sprite.o", "c_file": "src/field_plot_sprite.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 1,
        "aliases": {
            "func_0800AF20": "FieldPlot_GetSoilSprite",
        },
    },
    # --- ShippingBin & ShippingBinEntry (2 files, 14 contiguous functions, 464 B) ---
    {
        "name": "ShippingBin_Core",
        "addr": 0x0800B0DC, "end": 0x0800B20C,
        "obj": "build/src/shipping_bin.o", "c_file": "src/shipping_bin.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 7,
        "aliases": {
            "func_0800B0DC": "ShippingBin_Ctor",
            "func_0800B120": "ShippingBin_GetEarnings",
            "func_0800B124": "ShippingBin_IsDisplayEnabled",
            "func_0800B140": "ShippingBin_GetAmountShipped",
            "func_0800B15C": "ShippingBin_HasShippedOneOfEachProduct",
            "func_0800B18C": "ShippingBin_HasShippedOneOfEachCrop",
            "func_0800B1CC": "ShippingBin_HasShippedOneOfEachMineral",
        },
    },
    {
        "name": "ShippingBin_Entry",
        "addr": 0x0800B24C, "end": 0x0800B2EC,
        "obj": "build/src/shipping_bin_entry.o", "c_file": "src/shipping_bin_entry.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 7,
        "aliases": {
            "func_0800B24C": "ShippingBin_ClearEarnings",
            "func_0800B254": "ShippingBin_ForceEnableDisplay",
            "func_0800B26C": "ShippingBinEntry_Ctor",
            "func_0800B280": "ShippingBinEntry_IsDisplayEnabled",
            "func_0800B288": "ShippingBinEntry_GetAmount",
            "func_0800B29C": "ShippingBinEntry_Increment",
            "func_0800B2D4": "ShippingBinEntry_ForceEnableDisplay",
        },
    },
    # --- FarmHouse (3 files, 53 contiguous functions, 988 B) ---
    {
        "name": "FarmHouse_Getters",
        "addr": 0x0800BF1C, "end": 0x0800C024,
        "obj": "build/src/farm_house_getters.o", "c_file": "src/farm_house_getters.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 25,
        "aliases": {
            "func_0800BF1C": "FarmHouse_GetFridgeConst",
            "func_0800BF34": "FarmHouse_GetShelfConst",
            "func_0800BF50": "FarmHouse_GetRecordPlayerConst",
            "func_0800BF6C": "FarmHouse_GetWindowStyle",
            "func_0800BF74": "FarmHouse_GetMailboxStyle",
            "func_0800BF7C": "FarmHouse_GetDoghouseStyle",
            "func_0800BF84": "FarmHouse_HasBathroom",
            "func_0800BF8C": "FarmHouse_HasLargeBed",
            "func_0800BF94": "FarmHouse_HasCarpet",
            "func_0800BF9C": "FarmHouse_HasVase",
            "func_0800BFA4": "FarmHouse_GetVaseFlower",
            "func_0800BFAC": "FarmHouse_HasClock",
            "func_0800BFB4": "FarmHouse_HasMirror",
            "func_0800BFBC": "FarmHouse_HasStocking",
            "func_0800BFC4": "FarmHouse_IsFireplaceLit",
            "func_0800BFCC": "FarmHouse_HasKitchen",
            "func_0800BFD4": "FarmHouse_HasKitchenKnife",
            "func_0800BFDC": "FarmHouse_HasKitchenFryingPan",
            "func_0800BFE4": "FarmHouse_HasKitchenPot",
            "func_0800BFEC": "FarmHouse_HasKitchenMixer",
            "func_0800BFF4": "FarmHouse_HasKitchenWhisk",
            "func_0800BFFC": "FarmHouse_HasKitchenRollingPin",
            "func_0800C004": "FarmHouse_HasKitchenOven",
            "func_0800C00C": "FarmHouse_HasKitchenSeasoningSet",
            "func_0800C014": "FarmHouse_GetStockingArticleId",
        },
    },
    {
        "name": "FarmHouse_Core",
        "addr": 0x0800C024, "end": 0x0800C194,
        "obj": "build/src/farm_house_core.o", "c_file": "src/farm_house_core.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 13,
        "aliases": {
            "func_0800C024": "FarmHouse_UpgradeHouseLevel",
            "func_0800C048": "FarmHouse_GetFridge",
            "func_0800C060": "FarmHouse_GetShelf",
            "func_0800C07C": "FarmHouse_GetRecordPlayer",
            "func_0800C098": "FarmHouse_SetWindowStyle",
            "func_0800C0BC": "FarmHouse_SetMailboxStyle",
            "func_0800C0E0": "FarmHouse_SetDoghouseStyle",
            "func_0800C0FC": "FarmHouse_AddBathroom",
            "func_0800C118": "FarmHouse_AddFridge",
            "func_0800C134": "FarmHouse_AddShelf",
            "func_0800C150": "FarmHouse_AddRecordPlayer",
            "func_0800C15C": "FarmHouse_AddLargeBed",
            "func_0800C178": "FarmHouse_AddCarpet",
        },
    },
    {
        "name": "FarmHouse_Kitchen",
        "addr": 0x0800C22C, "end": 0x0800C390,
        "obj": "build/src/farm_house_kitchen.o", "c_file": "src/farm_house_kitchen.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 15,
        "aliases": {
            "func_0800C22C": "FarmHouse_AddClock",
            "func_0800C238": "FarmHouse_AddMirror",
            "func_0800C244": "FarmHouse_AddStocking",
            "func_0800C250": "FarmHouse_ClearStockingAndUnk",
            "func_0800C25C": "FarmHouse_LightFireplace",
            "func_0800C27C": "FarmHouse_AddKitchen",
            "func_0800C2A4": "FarmHouse_AddKitchenKnife",
            "func_0800C2BC": "FarmHouse_AddKitchenFryingPan",
            "func_0800C2D4": "FarmHouse_AddKitchenPot",
            "func_0800C2EC": "FarmHouse_AddKitchenMixer",
            "func_0800C304": "FarmHouse_AddKitchenWhisk",
            "func_0800C31C": "FarmHouse_AddKitchenRollingPin",
            "func_0800C334": "FarmHouse_AddKitchenOven",
            "func_0800C34C": "FarmHouse_AddKitchenSeasoningSet",
            "func_0800C364": "FarmHouse_SetStockingArticleId",
        },
    },
    # --- ToolStack (1 file, 1 function, 28 B) ---
    {
        "name": "ToolStack_Sub",
        "addr": 0x0800DC8C, "end": 0x0800DCA8,
        "obj": "build/src/tool_stack.o", "c_file": "src/tool_stack.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 1,
        "aliases": {
            "func_0800DC8C": "ToolStack_SubtractAmount",
        },
    },
    # --- Animal Hierarchy: Animal, BarnAnimal, Chicken, Cow, Sheep (6 files, 39 funcs, 1,336 B) ---
    {
        "name": "Animal_Core",
        "addr": 0x0809B278, "end": 0x0809B32C,
        "obj": "build/src/animal_core.o", "c_file": "src/animal_core.c",
        "module": "05_cutscene_dialogue.c", "funcs": 5,
        "aliases": {
            "func_0809B278": "Animal_SetBrushed",
            "func_0809B290": "Animal_SetTalkedTo",
            "func_0809B2A8": "Animal_AddAffection",
            "func_0809B2DC": "Animal_SubtractAffection",
            "func_0809B2E8": "Animal_DayUpdate",
        },
    },
    {
        "name": "BarnAnimal_Core",
        "addr": 0x0809B8BC, "end": 0x0809B9D4,
        "obj": "build/src/barn_animal.o", "c_file": "src/barn_animal.c",
        "module": "05_cutscene_dialogue.c", "funcs": 10,
        "aliases": {
            "func_0809B8BC": "BarnAnimal_GetDaysPregnant",
            "func_0809B8D4": "BarnAnimal_GetDaysPregnantHealthy",
            "func_0809B8F0": "BarnAnimal_SetFed",
            "func_0809B8FC": "BarnAnimal_StartPregnancy",
            "func_0809B91C": "BarnAnimal_EndPregnancy",
            "func_0809B940": "BarnAnimal_SetLocation0",
            "func_0809B94C": "BarnAnimal_SetLocation1",
            "func_0809B958": "BarnAnimal_SetLocation2",
            "func_0809B968": "BarnAnimal_SetLocation3",
            "func_0809B970": "BarnAnimal_DayUpdate",
        },
    },
    {
        "name": "Chicken_All",
        "addr": 0x0809BC64, "end": 0x0809BD48,
        "obj": "build/src/chicken.o", "c_file": "src/chicken.c",
        "module": "05_cutscene_dialogue.c", "funcs": 9,
        "aliases": {
            "func_0809BC64": "Chicken_Ctor",
            "func_0809BC8C": "Chicken_CtorDefault",
            "func_0809BCAC": "Chicken_GetGrowthStage",
            "func_0809BCC0": "Chicken_CanLayEgg",
            "func_0809BCF0": "Chicken_SetFed",
            "func_0809BCFC": "Chicken_ConsumeProduct",
            "func_0809BD20": "Chicken_SetLocation0",
            "func_0809BD2C": "Chicken_SetLocation1",
            "func_0809BD38": "Chicken_DayUpdate",
        },
    },
    {
        "name": "Cow_All",
        "addr": 0x0809BD48, "end": 0x0809BE94,
        "obj": "build/src/cow.o", "c_file": "src/cow.c",
        "module": "05_cutscene_dialogue.c", "funcs": 8,
        "aliases": {
            "func_0809BD48": "Cow_Ctor",
            "func_0809BD70": "Cow_CtorDefault",
            "func_0809BD90": "Cow_GetGrowthStage",
            "func_0809BDC0": "Cow_CanBeMilked",
            "func_0809BE08": "Cow_CanBeMadePregnant",
            "func_0809BE38": "Cow_IsMilkedToday",
            "func_0809BE44": "Cow_ConsumeProduct",
            "func_0809BE74": "Cow_DayUpdate",
        },
    },
    {
        "name": "Sheep_Core",
        "addr": 0x0809BE94, "end": 0x0809BF00,
        "obj": "build/src/sheep_core.o", "c_file": "src/sheep_core.c",
        "module": "05_cutscene_dialogue.c", "funcs": 3,
        "aliases": {
            "func_0809BE94": "Sheep_Ctor",
            "func_0809BEBC": "Sheep_CtorDefault",
            "func_0809BEDC": "Sheep_GetGrowthStage",
        },
    },
    {
        "name": "Sheep_Actions",
        "addr": 0x0809BF18, "end": 0x0809BFE8,
        "obj": "build/src/sheep_actions.o", "c_file": "src/sheep_actions.c",
        "module": "05_cutscene_dialogue.c", "funcs": 4,
        "aliases": {
            "func_0809BF18": "Sheep_CanBeSheared",
            "func_0809BF48": "Sheep_CanBeMadePregnant",
            "func_0809BF84": "Sheep_ConsumeProduct",
            "func_0809BFB4": "Sheep_DayUpdate",
        },
    },
    # --- Pet & Dog (2 files, 19 contiguous functions, 452 B) ---
    {
        "name": "Pet_All",
        "addr": 0x0809B32C, "end": 0x0809B454,
        "obj": "build/src/pet.o", "c_file": "src/pet.c",
        "module": "05_cutscene_dialogue.c", "funcs": 10,
        "aliases": {
            "func_0809B32C": "Pet_Ctor",
            "func_0809B350": "Pet_CtorDefault",
            "func_0809B374": "Pet_GetAdequacy",
            "func_0809B378": "Pet_WasPlayedToday",
            "func_0809B380": "Pet_WasHeldToday",
            "func_0809B388": "Pet_AddAdequacy",
            "func_0809B3A4": "Pet_SubtractAdequacy",
            "func_0809B3B0": "Pet_SetPlayedToday",
            "func_0809B3BC": "Pet_SetHeldToday",
            "func_0809B3C8": "Pet_DayUpdate",
        },
    },
    {
        "name": "Dog_Tail",
        "addr": 0x0809BB34, "end": 0x0809BBD0,
        "obj": "build/src/dog.o", "c_file": "src/dog.c",
        "module": "05_cutscene_dialogue.c", "funcs": 9,
        "aliases": {
            "func_0809BB34": "Dog_GetGrowthStage",
            "func_0809BB48": "Dog_SetLocation0",
            "func_0809BB54": "Dog_SetLocation1",
            "func_0809BB64": "Dog_SetLocation2",
            "func_0809BB70": "Dog_SetLocation3",
            "func_0809BB80": "Dog_SetLocation4",
            "func_0809BB8C": "Dog_SetLocation5",
            "func_0809BB9C": "Dog_SetLocation6",
            "func_0809BBA8": "Dog_DayUpdate",
        },
    },
    # --- RucksackItem (1 file, 8 contiguous functions, 364 B — 100% complete!) ---
    {
        "name": "RucksackItem_All",
        "addr": 0x0800F004, "end": 0x0800F170,
        "obj": "build/src/rucksack_item.o", "c_file": "src/rucksack_item.c",
        "module": "02_graphics_tilemap_oam.c", "funcs": 8,
        "aliases": {
            "func_0800F004": "RucksackItem_CtorFood",
            "func_0800F040": "RucksackItem_CtorArticle",
            "func_0800F06C": "RucksackItem_IsEmpty",
            "func_0800F09C": "RucksackItem_IsArticle",
            "func_0800F0A4": "RucksackItem_GetFood",
            "func_0800F0E8": "RucksackItem_GetArticle",
            "func_0800F11C": "RucksackItem_IsWrapped",
            "func_0800F124": "RucksackItem_TryWrap",
        },
    },
]

FUNC_REF_RE = re.compile(r"\b(func_([0-9A-F]{8}))\b")

def main():
    rom = open(ROM_PATH, "rb").read()
    report = json.load(open(REPORT_PATH))
    fio_by_addr = {fn["addr"]: fn for fn in mfb.parse_pure_c_functions()}

    # Build clean non-overlapping list of matched C regions
    regions = []
    used = []

    def overlaps(a, b):
        for s, e in used:
            if a < e and b > s:
                return True
        return False

    # 1. Manual matches first
    manual_ext_addrs = set()
    manual_data_syms = set()
    for mm in MANUAL_MATCHES:
        regions.append({
            "name": mm["name"],
            "addr": mm["addr"],
            "off": mm["addr"] - 0x08000000,
            "end": mm["end"] - 0x08000000,
            "obj": mm["obj"],
            "sec": None,
            "module": mm["module"],
            "manual": True,
        })
        used.append((mm["addr"] - 0x08000000, mm["end"] - 0x08000000))
        c_src = open(os.path.join(ROOT, mm["c_file"])).read()
        for nm, hx in FUNC_REF_RE.findall(c_src):
            manual_ext_addrs.add(int(hx, 16))
        for dname, dhx in re.findall(r"\b(g_([0-9A-F]{8}))\b", c_src):
            manual_data_syms.add((dname, dhx))

    # 2. Auto-verified EXACT_MATCH functions from match_report.json
    os.makedirs(MATCHED_DIR, exist_ok=True)
    for old_f in os.listdir(MATCHED_DIR):
        if old_f.endswith(".c"):
            os.remove(os.path.join(MATCHED_DIR, old_f))

    # Parse exact bytes to know whether trailing 2-byte pad (0x0000) is needed for 4-byte alignment
    manifest = []
    promoted = 0
    skipped_pad = 0

    for entry in sorted(report["exact_matches"], key=lambda x: int(x["addr"], 16)):
        addr = int(entry["addr"], 16)
        off = addr - 0x08000000
        sz = int(entry["size"])
        if sz <= 0:
            continue
        # Ensure 4-byte aligned end if ROM actually has 0x0000 alignment pad or is already aligned
        end = off + sz
        need_pad2 = False
        if end % 2 != 0:
            continue
        if end % 4 != 0:
            # Check if retail ROM has 0x0000 at end..end+2 (standard agbcc .align 2, 0 pad!)
            if end + 2 <= len(rom) and rom[end:end + 2] == b"\x00\x00":
                end += 2
                need_pad2 = True
            else:
                skipped_pad += 1
                continue
        if overlaps(off, end):
            continue

        fn = fio_by_addr.get(addr)
        if not fn:
            continue
        body = mfb.normalize_c_body(fn["body"])
        if body is None:
            continue
        code = (body + "\n") if "typedef unsigned char u8" in body else ('#include "types.h"\n' + body + "\n")
        c_name = f"{entry['name']}.c"
        c_path = os.path.join(MATCHED_DIR, c_name)
        with open(c_path, "w") as f:
            f.write(code)

        # Parse winning config
        cfg = entry.get("cfg", "agbcc -O2 -mthumb-interwork")
        compiler = "old_agbcc" if cfg.startswith("old_agbcc") else "agbcc"
        opt = "-O1" if "-O1" in cfg else "-O2"
        interwork = "-mthumb-interwork" in cfg

        # Collect extern callee addresses (func_08XXXXXX) and data symbols (g_08XXXXXX)
        refs = sorted(set(FUNC_REF_RE.findall(body)))
        ext_addrs = [int(hx, 16) for nm, hx in refs if nm != entry["name"]]
        data_syms = sorted(set(re.findall(r"\b(g_([0-9A-F]{8}))\b", body)))

        manifest.append({
            "name": entry["name"],
            "addr": addr,
            "off": off,
            "end": end,
            "c_file": f"src/matched/{c_name}",
            "obj": f"build/src/matched/{entry['name']}.o",
            "compiler": compiler,
            "opt": opt,
            "interwork": interwork,
            "need_pad2": need_pad2,
            "ext_addrs": ext_addrs,
            "data_syms": data_syms,
            "module": entry["module"],
        })
        regions.append({
            "name": entry["name"],
            "addr": addr,
            "off": off,
            "end": end,
            "obj": f"build/src/matched/{entry['name']}.o",
            "module": entry["module"],
            "manual": False,
        })
        used.append((off, end))
        promoted += 1

    # Gather ALL external callee offsets & runtime thunks that fall outside matched regions
    matched_starts = {r["off"] for r in regions}
    matched_ranges = [(r["off"], r["end"]) for r in regions]
    ext_labels = {}  # rom_off -> list[sym_name]
    data_ld_syms = {}  # sym_name -> addr

    def add_ext_func(ea):
        eoff = ea - 0x08000000
        if eoff < 0 or eoff >= ROM_SIZE:
            return
        if eoff in matched_starts:
            return
        if any(s < eoff < e for s, e in matched_ranges):
            return
        ext_labels.setdefault(eoff, [])
        sname = f"func_{ea:08X}"
        if sname not in ext_labels[eoff]:
            ext_labels[eoff].append(sname)

    for ea in sorted(manual_ext_addrs):
        add_ext_func(ea)
    for dname, dhx in sorted(manual_data_syms):
        data_ld_syms[dname] = int(dhx, 16)

    for item in manifest:
        for ea in item["ext_addrs"]:
            add_ext_func(ea)
        for dname, dhx in item["data_syms"]:
            data_ld_syms[dname] = int(dhx, 16)

    # Always expose verified _call_via_rX and LibGcc/LibC runtime helpers!
    all_rt = dict(mfb.CALL_VIA_ADDRS)
    all_rt.update(RUNTIME_ADDRS)
    for cv_name, cv_addr in all_rt.items():
        eoff = cv_addr - 0x08000000
        if not any(s <= eoff < e for s, e in matched_ranges):
            ext_labels.setdefault(eoff, [])
            if cv_name not in ext_labels[eoff]:
                ext_labels[eoff].append(cv_name)

    # Build sorted asm/rom_layout.s + ld_script.ld
    regions.sort(key=lambda r: r["off"])
    asm_lines = [
        "\t.syntax unified",
        "\t.global start_vector",
        "",
    ]
    ld_lines = [
        'OUTPUT_FORMAT("elf32-littlearm")',
        "OUTPUT_ARCH(arm)",
        "ENTRY(start_vector)",
        "",
    ]
    for dname, daddr in sorted(data_ld_syms.items()):
        ld_lines.append(f"{dname} = 0x{daddr:08X};")
    for mm in MANUAL_MATCHES:
        for old_nm, new_nm in mm.get("aliases", {}).items():
            ld_lines.append(f"PROVIDE({old_nm} = {new_nm});")
    ld_lines += [
        "",
        "SECTIONS",
        "{",
        "\t. = 0x08000000;",
        "\t.rom :",
        "\t{",
    ]

    cursor = 0
    raw_idx = 0

    def emit_raw_chunk(start, end):
        nonlocal raw_idx
        if end <= start:
            return
        sec = f".raw_{raw_idx:04d}"
        raw_idx += 1
        if start == 0:
            asm_lines.append(f'\t.section {sec}, "ax", %progbits')
            asm_lines.append("start_vector:")
        else:
            asm_lines.append(f'\t.section {sec}, "ax", %progbits')
        # Split raw chunk cleanly at any ext_label offset inside [start, end)
        cuts = sorted(o for o in ext_labels if start <= o < end)
        pos = start
        for c in cuts:
            if c > pos:
                asm_lines.append(f'\t.incbin "baserom_a4ni.gba", 0x{pos:06X}, 0x{c - pos:06X}')
            for sname in ext_labels[c]:
                asm_lines.append(f"\t.globl {sname}")
                asm_lines.append("\t.thumb_func")
                asm_lines.append(f"{sname}:")
            pos = c
        if pos < end:
            asm_lines.append(f'\t.incbin "baserom_a4ni.gba", 0x{pos:06X}, 0x{end - pos:06X}')
        ld_lines.append(f"\t\t*({sec})")

    for r in regions:
        emit_raw_chunk(cursor, r["off"])
        ld_lines.append(f"\t\t{r['obj']}(.text)")
        cursor = r["end"]
    emit_raw_chunk(cursor, ROM_SIZE)

    ld_lines += [
        "\t}",
        "\t/DISCARD/ : { *(.comment) *(.ARM.*) *(.note.*) *(.glue_7*) *(.vfp11_veneer) *(.v4_bx) }",
        "}",
    ]

    with open(os.path.join(ROOT, "asm", "rom_layout.s"), "w") as f:
        f.write("\n".join(asm_lines) + "\n")
    with open(os.path.join(ROOT, "ld_script.ld"), "w") as f:
        f.write("\n".join(ld_lines) + "\n")

    # Save build manifest & generate matched.mk for exact per-function compiler flags!
    mk_lines = ["# Auto-generated by tools/promote_matched.py — DO NOT EDIT", "MATCHED_OBJS :="]
    for item in manifest:
        mk_lines.append(f"MATCHED_OBJS += {item['obj']}")
        cbin = "tools/agbcc/bin/old_agbcc" if item["compiler"] == "old_agbcc" else "tools/agbcc/bin/agbcc"
        iw = "-mthumb-interwork" if item["interwork"] else ""
        mk_lines.append(f"{item['obj']}: {item['c_file']}")
        mk_lines.append("\t@mkdir -p $(dir $@)")
        mk_lines.append(f"\t$(CPP) $(CPPFLAGS) $< -o build/src/matched/{item['name']}.i")
        mk_lines.append(f"\t{cbin} build/src/matched/{item['name']}.i {item['opt']} {iw} -fhex-asm -o build/src/matched/{item['name']}.s")
        if item["need_pad2"]:
            mk_lines.append(f'\tprintf "\\n\\t.align 2, 0\\n" >> build/src/matched/{item["name"]}.s')
        mk_lines.append(f"\t$(AS) -mcpu=arm7tdmi {iw} build/src/matched/{item['name']}.s -o $@")
    with open(os.path.join(ROOT, "matched.mk"), "w") as f:
        f.write("\n".join(mk_lines) + "\n")

    total_c_bytes = sum(r["end"] - r["off"] for r in regions)
    print(f"[+] Promoted {promoted} auto-matched C functions + {len(MANUAL_MATCHES)} manual units ({len(regions)} linked regions total)")
    print(f"[+] Linked pure-C bytes in ROM: {total_c_bytes:,} B | external .thumb_func labels: {len(ext_labels)} | skipped non-aligned: {skipped_pad}")

if __name__ == "__main__":
    main()
