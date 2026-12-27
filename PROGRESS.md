# Harvest Moon: Friends of Mineral Town (`A4NI`) — Matching Decomp Progress

**Target ROM:** `baserom_a4ni.gba` (`8,388,608` bytes, code `0x080000C0..0x080E59CC`, free tail `0x75C244..0x800000` = `671,164` bytes)
**Verified SHA-1:** `93b9651e1718a6108b4438ec809931c7d12bca2d`
**Toolchain:** `pret/agbcc` (GCC 2.9-arm-000512 THUMB) + `old_agbcc` + `arm-none-eabi-binutils`
**Rebuild Check:** `make promote && make clean && make -j4 compare` → **`hm_fomt_a4ni.gba: OK`** (100.0% byte-identical!)
**Runtime Check (mGBA WASM):** Boot pada `ripan_messy.state` + `120` frame (`1760 → 1880`, `38,177/38,400` piksel aktif) → `Farmer("Ripan"): sta=62/150, fat=0, water=36, berries=0, gold=0G` (0 regresi).

---

## Ringkasan Progres (Langkah 5 — Checkpoint `FieldPlot` Selesai ✅)

| Metrik | Langkah 3 | Langkah 4 | Langkah 5 (Sekarang) |
| :--- | ---: | ---: | ---: |
| **Total fungsi C aktif di-link (`make compare`)** | `1,478` | `1,569` | **`1,583`** *(+14 fungsi `FieldPlot` live C)* |
| **Cakupan fungsi `symbol_map` (`3,454`)** | `42.79%` | `44.64%` | **`1,554 / 3,454` (`44.99%`)** *(+29 fungsi leaf di luar `symbol_map`)* |
| **Byte kode C aktif di-link (incl. align pad)** | `51,108 B` (`5.90%`) | `54,120 B` (`6.25%`) | **`55,148 B` (`6.37%`)** *(+1,028 B)* |
| **Auto-matched (`src/matched/*.c`)** | `1,464` | `1,462` | **`1,462`** |
| **Hand-matched bernama (`src/*.c`)** | `14` *(4 file)* | `107` *(21 file)* | **`121` *(25 file C bersih, `4,380 B`)*** |
| **Runtime helpers terpetakan** | `14` (`_call_via_rX`) | `21` | **`21`** (`_call_via_r0..r13` + `__divsi3`/`__modsi3`/`__udivsi3`/`__umodsi3`/`rand`/`memcpy`/`strlen`) |
| **Alias linker `PROVIDE()` aktif** | `14` | `107` | **`121`** |

### Progres Domain Gameplay Inti (`symbol_map`)
| Domain | Langkah 4 | Langkah 5 (Sekarang) | Catatan |
| :--- | ---: | ---: | :--- |
| **`Barn` (Kandang Sapi & Domba)** | `44 / 51` (`86.3%`) | **`44 / 51` (`86.3%`)** | +14 fungsi leaf tambahan (`58` fungsi Barn live di C!) |
| **`Coop` (Kandang Ayam & Inkubator)** | `30 / 35` (`85.7%`) | **`30 / 35` (`85.7%`)** | +11 fungsi leaf tambahan (`41` fungsi Coop live di C!) |
| **`farmer` (Stat Pemain & ToolStat)** | `39 / 55` (`70.9%`) | **`39 / 55` (`70.9%`)** | `Farmer` `+0x00..+0x52` & `ToolStat` terpetakan penuh |
| **`FieldPlot` (Lahan & Tanaman)** | `1 / 22` (`4.5%`) | **`13 / 22` (`59.1%`)** | **+14 fungsi live C (`1,028 B`, termasuk 2 fungsi leaf), `struct FieldPlot` 4B terverifikasi penuh!** |

---

## Daftar 25 File C Bernama yang Sudah 100% Byte-Match (`0` Diff)

### 1. Coop — 9 File (`33` fungsi bernama, `1,148 B`, header [`include/livestock.h`](include/livestock.h))
| File | Rentang ROM | Ukuran | Fungsi |
| :--- | :--- | ---: | :--- |
| [`src/coop_core.c`](src/coop_core.c) | `0x0800C554..0x0800C5CC` | `120 B` | `Coop_GetSpawnPos`, `Coop_GetUpgradeLevel`, `Coop_GetStoredBushels`, `Coop_GetCapacity`, `Coop_HasBushelForEnt`, `Coop_HasMill` |
| [`src/coop_free_slot.c`](src/coop_free_slot.c) | `0x0800C5F4..0x0800C630` | `60 B` | `Coop_GetNextFreeEnt` |
| [`src/coop_query.c`](src/coop_query.c) | `0x0800C6A0..0x0800C720` | `128 B` | `Coop_GetEgg`, `Coop_GetUnkEnt`, `Coop_GetFeedBoxPos` |
| [`src/coop_feed.c`](src/coop_feed.c) | `0x0800C748..0x0800C894` | `332 B` | `Coop_GetIncubatorPos`, `Coop_GetBestAge`, `Coop_GetBestName`, `Coop_Upgrade`, `Coop_AddStoredBushels`, `Coop_SubtractStoredBushels`, `Coop_SetEntBushel`, `Coop_ClearEntBushel`, `Coop_BuildMill` |
| [`src/coop_insert.c`](src/coop_insert.c) | `0x0800C8BC..0x0800C8F8` | `60 B` | `Coop_InsertChicken` |
| [`src/coop_remove_record.c`](src/coop_remove_record.c) | `0x0800C91C..0x0800C994` | `120 B` | `Coop_RemoveAndRememberUnk` |
| [`src/coop_special.c`](src/coop_special.c) | `0x0800CB7C..0x0800CBCC` | `80 B` | `Coop_SetUnkEnt`, `Coop_ClearUnkEnt` |
| [`src/coop_slot.c`](src/coop_slot.c) | `0x0800CCAC..0x0800CD20` | `116 B` | `CoopSlot_IsEmpty`, `CoopSlot_GetChicken`, `CoopSlot_GetChickenConst`, `CoopSlot_Insert` |
| [`src/coop_incubator.c`](src/coop_incubator.c) | `0x0800CD38..0x0800CDBC` | `132 B` | `Incubator_HasEgg`, `Incubator_GetDaysLeft`, `Incubator_IsReadyToHatch`, `Incubator_PlaceEgg`, `Incubator_DayTick`, `Incubator_Clear` |

### 2. Barn — 7 File (`41` fungsi bernama, `1,676 B`, header [`include/livestock.h`](include/livestock.h))
| File | Rentang ROM | Ukuran | Fungsi |
| :--- | :--- | ---: | :--- |
| [`src/barn_core.c`](src/barn_core.c) | `0x0800CE58..0x0800CF10` | `184 B` | `Barn_GetSpawnPos`, `Barn_GetUpgradeLevel`, `Barn_GetStoredBushels`, `Barn_GetCapacity`, `Barn_GetPregnancyStallCapacity`, `Barn_HasBushelForStall`, `Barn_HasBushelForPregnancyStall`, `Barn_HasCheeseMaker`, `Barn_HasYarnMaker` |
| [`src/barn_free_stall.c`](src/barn_free_stall.c) | `0x0800CF88..0x0800CFC4` | `60 B` | `Barn_GetNextFreeStall` |
| [`src/barn_pregnancy.c`](src/barn_pregnancy.c) | `0x0800D058..0x0800D1D8` | `384 B` | `Barn_GetUnkEnt`, `Barn_GetFeedBoxPos`, `Barn_GetPregnancyFeedBoxPos`, `Barn_GetFreePregnancyStall`, `Barn_IsReadyToGiveBirth`, `Barn_GetPregnancyStallLinkedStall` |
| [`src/barn_feed.c`](src/barn_feed.c) | `0x0800D1FC..0x0800D3A0` | `420 B` | `Barn_GetBestCowAge`, `Barn_GetBestCowName`, `Barn_GetBestSheepAge`, `Barn_GetBestSheepName`, `Barn_Upgrade`, `Barn_AddStoredBushels`, `Barn_SubtractStoredBushels`, `Barn_SetBushelForStall`, `Barn_ClearBushelForStall`, `Barn_SetBushelForPregnancyStall`, `Barn_ClearBushelForPregnancyStall` |
| [`src/barn_special.c`](src/barn_special.c) | `0x0800D80C..0x0800D8A8` | `156 B` | `Barn_SetUnkEnt`, `Barn_ClearUnkEnt`, `Barn_MoveToPregnancyStall` |
| [`src/barn_slot.c`](src/barn_slot.c) | `0x0800D9FC..0x0800DAE4` | `232 B` | `BarnSlot_Ctor`, `BarnSlot_IsEmpty`, `BarnSlot_GetAnimal`, `BarnSlot_GetCow`, `BarnSlot_GetSheep`, `BarnSlot_GetAnimalConst`, `BarnSlot_GetCowConst`, `BarnSlot_GetSheepConst`, `BarnSlot_InsertCow` |
| [`src/barn_animal_copy.c`](src/barn_animal_copy.c) | `0x080D7B50..0x080D7C40` | `240 B` | `Sheep_CopyCtor`, `Cow_CopyCtor` |

### 3. Farmer & ToolStat — 5 File (`33` fungsi bernama, `528 B`, header [`include/farmer.h`](include/farmer.h))
| File | Rentang ROM | Ukuran | Fungsi |
| :--- | :--- | ---: | :--- |
| [`src/farmer_stats.c`](src/farmer_stats.c) | `0x0800E4E0..0x0800E550` | `112 B` | `Farmer_GetName`, `Farmer_GetFarmName`, `Farmer_GetBirthday`, `Farmer_GetStamina`, `Farmer_GetFatigue`, `Farmer_IsExhausted`, `Farmer_GetMaxStamina`, `Farmer_GetPowerBerries`, `Farmer_HasMysticBerry`, `Farmer_GetToolSlotConst` |
| [`src/farmer_water.c`](src/farmer_water.c) | `0x0800E924..0x0800E9A8` | `132 B` | `Farmer_GetLocation`, `Farmer_GetFlag5`, `Farmer_GetFlag6`, `Farmer_GetWater`, `Farmer_GetGold`, `Farmer_GetField4C_0`, `Farmer_GetField4C_1`, `Farmer_GetMedals`, `Farmer_GetOutfit` |
| [`src/farmer_actions.c`](src/farmer_actions.c) | `0x0800EAE0..0x0800EB3C` | `92 B` | `Farmer_ClearFatigue`, `Farmer_GiveMysticBerry`, `Farmer_AddPowerBerry`, `Farmer_GetToolSlot`, `Farmer_SetLocation` |
| [`src/farmer_flags.c`](src/farmer_flags.c) | `0x0800ED14..0x0800ED54` | `64 B` | `Farmer_SetFlag5`, `Farmer_SetFlag6`, `Farmer_ClearFlag6`, `Farmer_SetWater` |
| [`src/farmer_toolstat.c`](src/farmer_toolstat.c) | `0x0800EF6C..0x0800EFEC` | `128 B` | `ToolStat_GetLevel`, `ToolStat_HasPendingUpgrade`, `ToolStat_AddExp`, `ToolStat_SetUpgradeLevel`, `ToolStat_ApplyUpgrade` |

### 4. FieldPlot (Lahan & Tanaman) — 4 File (`14` fungsi bernama, `1,028 B`, header [`include/field_plot.h`](include/field_plot.h))
| File | Rentang ROM | Ukuran | Fungsi |
| :--- | :--- | ---: | :--- |
| [`src/field_plot_core.c`](src/field_plot_core.c) | `0x08009F8C..0x0800A190` | `516 B` | `FieldPlot_Ctor`, `FieldPlot_CtorArgs`, `FieldPlot_GetMaxHits`, `FieldPlot_IsBlocking`, `FieldPlot_GetObstacleItem`, `FieldPlot_SetSoil`, `FieldPlot_SetCropStage` |
| [`src/field_plot_actions.c`](src/field_plot_actions.c) | `0x0800A3C8..0x0800A4A4` | `220 B` | `FieldPlot_CutWithSickle`, `FieldPlot_Water`, `FieldPlot_PlantSeed` |
| [`src/field_plot_place.c`](src/field_plot_place.c) | `0x0800A6C8..0x0800A7B0` | `232 B` | `FieldPlot_CanPlaceItem`, `FieldPlot_PlaceItem`, `FieldPlot_IsWalkableObstacle` |
| [`src/field_plot_sprite.c`](src/field_plot_sprite.c) | `0x0800AF20..0x0800AF5C` | `60 B` | `FieldPlot_GetSoilSprite` |

---

## Catatan Jujur Sisa Fungsi `Coop` (5) & `Barn` (7)
Fungsi yang belum dipromosikan tetap di-link dari byte ROM asli (tanpa pemalsuan `.byte`/asm):
- **Coop (5 sisa di `symbol_map`):** `Coop_Ctor` (`0x0800C450`, 260B), `Coop_DayUpdate` (`0x0800C9EC`, 400B), `Coop_AttemptHatch` (`0x0800CBCC`, 224B), `CoopSlot_Remove` (`0x0800CD20`, 24B — `and r0, r1` vs `and r1, r0` ciri `cc1plus`), `Livestock_CopyCtor` (`0x080D7C40`, 188B — exact 188B tetapi swap `r4`/`r5` ciri `cc1plus`).
- **Barn (7 sisa di `symbol_map`):** `Barn_Ctor` (`0x0800CDBC`, 156B — exact 156B, selisih 9B urutan register `std::fill_n`), `Barn_RemoveAndRememberUnk` (`0x0800D4D4`, 220B), `Barn_DayUpdate` (`0x0800D5B0`, 604B), `Barn_AttemptBirth` (`0x0800D8A8`, 364B), `BarnSlot_InsertSheep` (`0x0800DAE4`, 48B — exact 48B, selisih 1 `movs r0, #1` `cc1plus`), `BarnSlot_Remove` (`0x0800DB14`, 24B — `cc1plus`), `Barn_CountPregnant` (`0x080869A0`, 104B — exact 104B, swap `r6`/`r7`).
- **Catatan struktur:** seluruh layout `struct Coop` (`0x1E0` = 480B), `struct Barn` (`0x3EC` = 1004B), `struct BarnSlot` (`0x3C` = 60B, 30 bit header masih kosong), `struct Sheep`/`Cow`, `struct Farmer` (`+0x00..+0x52`), dan `struct FieldPlot` (`4 B` bitfield) sudah 100% terverifikasi terhadap `baserom_a4ni.gba`.

---

## Rencana Lanjutan (Sesi Berikutnya)
1. Lanjutkan decompile domain **`ShippingBin`**, **`HudShop`**, dan **`Tool`/`FarmHouse`** (semuanya file ringan) agar seluruh sistem ekonomi + toko aktif di C.
2. Push repo `decomp_a4ni/` ke GitHub (tanpa ROM/save/APK) agar progres tersimpan permanen dan bisa dilanjutkan kapan saja.

## Cara Build & Verifikasi
```bash
cd /home/antigravity/hm-fomt-decomp/decomp_a4ni
make match        # scan 1,907 kandidat pure-C dengan pret/agbcc
make promote      # promosikan semua EXACT_MATCH + 25 unit manual (121 fungsi bernama)
make -j4 compare  # compile 1,583 fungsi C + link + verifikasi SHA-1 byte-identical
```
