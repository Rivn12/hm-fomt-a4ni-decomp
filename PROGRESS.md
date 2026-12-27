# Harvest Moon: Friends of Mineral Town (`A4NI`) — Matching Decomp Progress

**Target ROM:** `baserom_a4ni.gba` (`8,388,608` bytes, code `0x080000C0..0x080E59CC`, free tail `0x75C244..0x800000` = `671,164` bytes)
**Verified SHA-1:** `93b9651e1718a6108b4438ec809931c7d12bca2d`
**Toolchain:** `pret/agbcc` (GCC 2.9-arm-000512 THUMB) + `old_agbcc` + `arm-none-eabi-binutils`
**Rebuild Check:** `make promote && make clean && make -j4 compare` → **`hm_fomt_a4ni.gba: OK`** (100.0% byte-identical!)
**Runtime Check (mGBA WASM):** Boot pada `ripan_messy.state` + `120` frame (`1760 → 1880`, `38,177/38,400` piksel aktif) → `Farmer("Ripan"): sta=62/150, fat=0, water=36, berries=0, gold=0G` (0 regresi).

---

## Ringkasan Progres (Langkah 7 Selesai ✅ — 4 Domain 100% Lengkap!)

| Metrik | Langkah 5B | Langkah 6 | Langkah 7 (Sekarang) |
| :--- | ---: | ---: | ---: |
| **Total fungsi C aktif di-link (`make compare`)** | `1,640` | `1,665` | **`1,689`** *(+24 net fungsi live C)* |
| **Cakupan fungsi `symbol_map` (`3,454`)** | `45.74%` | `46.21%` | **`1,606 / 3,454` (`46.50%`)** *(+83 fungsi leaf di luar `symbol_map`)* |
| **Byte kode C aktif di-link (incl. align pad)** | `56,324 B` (`6.51%`) | `57,156 B` (`6.60%`) | **`57,912 B` (`6.69%`)** *(+756 B)* |
| **Auto-matched (`src/matched/*.c`)** | `1,451` | `1,437` | **`1,434`** *(3 dipromosikan ke file bernama)* |
| **Hand-matched bernama (`src/*.c`)** | `189` *(31 file)* | `228` *(37 file)* | **`255` *(40 file C bersih, `8,012 B`)*** |
| **Runtime helpers terpetakan** | `21` | `21` | **`21`** (`_call_via_r0..r13` + `__divsi3`/`__modsi3`/`__udivsi3`/`__umodsi3`/`rand`/`memcpy`/`strlen`) |
| **Alias linker `PROVIDE()` aktif** | `189` | `228` | **`255`** |

### Progres Domain Gameplay Inti (`symbol_map`)
| Domain | Sebelumnya | Sekarang (Langkah 7) | Catatan |
| :--- | ---: | ---: | :--- |
| **`Chicken` (Ayam)** | `7 / 7` (`100.0%`) | **`7 / 7` (`100.0%`)** 🎉 | 100% lengkap (+2 leaf = 9 fungsi live C, `228 B`) |
| **`Cow` (Sapi)** | `7 / 7` (`100.0%`) | **`7 / 7` (`100.0%`)** 🎉 | 100% lengkap (+1 leaf = 8 fungsi live C, `332 B`) |
| **`Pet` (Peliharaan)** | `2 / 5` (`40.0%`) | **`5 / 5` (`100.0%`)** 🎉 | **100% LENGKAP! (+5 leaf = 10 fungsi live C, `296 B`)** |
| **`RucksackItem` (Item Tas & Bungkus Kado)** | `0 / 6` (`0.0%`) | **`6 / 6` (`100.0%`)** 🎉 | **100% LENGKAP! (+2 leaf = 8 fungsi live C, `364 B`)** |
| **`FarmHouse` (Rumah, Dapur & Perabot)** | `26 / 29` (`89.7%`) | **`26 / 29` (`89.7%`)** | +27 fungsi leaf tambahan (`53` fungsi FarmHouse live di C, `988 B`) |
| **`ShippingBin` (Kotak Penjualan)** | `7 / 8` (`87.5%`) | **`7 / 8` (`87.5%`)** | +7 fungsi entry/leaf tambahan (`14` fungsi ShippingBin live di C, `464 B`) |
| **`Sheep` (Domba)** | `7 / 8` (`87.5%`) | **`7 / 8` (`87.5%`)** | 7 fungsi live C (`316 B`), termasuk peluang 1/255 X-Wool |
| **`Barn` (Kandang Sapi & Domba)** | `44 / 51` (`86.3%`) | **`44 / 51` (`86.3%`)** | +14 fungsi leaf tambahan (`58` fungsi Barn live di C) |
| **`Coop` (Kandang Ayam & Inkubator)** | `30 / 35` (`85.7%`) | **`30 / 35` (`85.7%`)** | +11 fungsi leaf tambahan (`41` fungsi Coop live di C) |
| **`ToolStack` (Tumpukan Alat/Benih)** | `5 / 7` (`71.4%`) | **`5 / 7` (`71.4%`)** | `ToolStack_SubtractAmount` 0-diff |
| **`farmer` (Stat Pemain & ToolStat)** | `39 / 55` (`70.9%`) | **`39 / 55` (`70.9%`)** | `Farmer` `+0x00..+0x52` & `ToolStat` terpetakan penuh |
| **`BarnAnimal` (Induk Sapi/Domba)** | `4 / 6` (`66.7%`) | **`4 / 6` (`66.7%`)** | +6 leaf tambahan (`10` fungsi live C, `280 B`) |
| **`FieldPlot` (Lahan & Tanaman)** | `13 / 22` (`59.1%`) | **`13 / 22` (`59.1%`)** | +14 fungsi live C (`1,028 B`), `struct FieldPlot` 4B terverifikasi penuh |
| **`Animal` (Kelas Dasar Hewan)** | `5 / 9` (`55.6%`) | **`5 / 9` (`55.6%`)** | `SetBrushed`, `SetTalkedTo`, `Add/SubtractAffection`, `DayUpdate` (`180 B`) |
| **`Dog` (Anjing)** | `1 / 4` (`25.0%`) | **`2 / 4` (`50.0%`)** | +7 leaf lokasi (`9` fungsi live C, `156 B`) |

---

## Daftar 40 File C Bernama yang Sudah 100% Byte-Match (`0` Diff)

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

### 5. ShippingBin & ShippingBinEntry — 2 File (`14` fungsi bernama, `464 B`, header [`include/shipping_bin.h`](include/shipping_bin.h))
| File | Rentang ROM | Ukuran | Fungsi |
| :--- | :--- | ---: | :--- |
| [`src/shipping_bin.c`](src/shipping_bin.c) | `0x0800B0DC..0x0800B20C` | `304 B` | `ShippingBin_Ctor`, `ShippingBin_GetEarnings`, `ShippingBin_IsDisplayEnabled`, `ShippingBin_GetAmountShipped`, `ShippingBin_HasShippedOneOfEachProduct`, `ShippingBin_HasShippedOneOfEachCrop`, `ShippingBin_HasShippedOneOfEachMineral` |
| [`src/shipping_bin_entry.c`](src/shipping_bin_entry.c) | `0x0800B24C..0x0800B2EC` | `160 B` | `ShippingBin_ClearEarnings`, `ShippingBin_ForceEnableDisplay`, `ShippingBinEntry_Ctor`, `ShippingBinEntry_IsDisplayEnabled`, `ShippingBinEntry_GetAmount`, `ShippingBinEntry_Increment`, `ShippingBinEntry_ForceEnableDisplay` |

### 6. FarmHouse (Rumah, Dapur & Perabot) — 3 File (`53` fungsi bernama, `988 B`, header [`include/farm_house.h`](include/farm_house.h))
| File | Rentang ROM | Ukuran | Fungsi |
| :--- | :--- | ---: | :--- |
| [`src/farm_house_getters.c`](src/farm_house_getters.c) | `0x0800BF1C..0x0800C024` | `264 B` | `FarmHouse_GetFridgeConst`, `FarmHouse_GetShelfConst`, `FarmHouse_GetRecordPlayerConst`, + 22 getter perabot, dapur, & stocking |
| [`src/farm_house_core.c`](src/farm_house_core.c) | `0x0800C024..0x0800C194` | `368 B` | `FarmHouse_UpgradeHouseLevel`, `FarmHouse_GetFridge`, `FarmHouse_GetShelf`, `FarmHouse_GetRecordPlayer`, `FarmHouse_SetWindowStyle`, `FarmHouse_SetMailboxStyle`, `FarmHouse_SetDoghouseStyle`, `FarmHouse_AddBathroom`, `FarmHouse_AddFridge`, `FarmHouse_AddShelf`, `FarmHouse_AddRecordPlayer`, `FarmHouse_AddLargeBed`, `FarmHouse_AddCarpet` |
| [`src/farm_house_kitchen.c`](src/farm_house_kitchen.c) | `0x0800C22C..0x0800C390` | `356 B` | `FarmHouse_AddClock`, `FarmHouse_AddMirror`, `FarmHouse_AddStocking`, `FarmHouse_ClearStockingAndUnk`, `FarmHouse_LightFireplace`, `FarmHouse_AddKitchen`, + 8 alat masak (`Knife`..`SeasoningSet`), `FarmHouse_SetStockingArticleId` |

### 7. Inventory (`ToolStack` & `RucksackItem`) — 2 File (`9` fungsi bernama, `392 B`, headers [`include/tool.h`](include/tool.h), [`include/rucksack.h`](include/rucksack.h))
| File | Rentang ROM | Ukuran | Fungsi |
| :--- | :--- | ---: | :--- |
| [`src/tool_stack.c`](src/tool_stack.c) | `0x0800DC8C..0x0800DCA8` | `28 B` | `ToolStack_SubtractAmount` |
| [`src/rucksack_item.c`](src/rucksack_item.c) | `0x0800F004..0x0800F170` | `364 B` | **100% RucksackItem:** `RucksackItem_CtorFood`, `RucksackItem_CtorArticle`, `RucksackItem_IsEmpty`, `RucksackItem_IsArticle`, `RucksackItem_GetFood`, `RucksackItem_GetArticle`, `RucksackItem_IsWrapped`, `RucksackItem_TryWrap` |

### 8. Animal Hierarchy (`Animal`, `Pet`, `Dog`, `BarnAnimal`, `Chicken`, `Cow`, `Sheep`) — 8 File (`58` fungsi bernama, `1,788 B`, header [`include/animals.h`](include/animals.h))
| File | Rentang ROM | Ukuran | Fungsi |
| :--- | :--- | ---: | :--- |
| [`src/animal_core.c`](src/animal_core.c) | `0x0809B278..0x0809B32C` | `180 B` | `Animal_SetBrushed`, `Animal_SetTalkedTo`, `Animal_AddAffection`, `Animal_SubtractAffection`, `Animal_DayUpdate` |
| [`src/pet.c`](src/pet.c) | `0x0809B32C..0x0809B454` | `296 B` | **100% Pet:** `Pet_Ctor`, `Pet_CtorDefault`, `Pet_GetAdequacy`, `Pet_WasPlayedToday`, `Pet_WasHeldToday`, `Pet_AddAdequacy`, `Pet_SubtractAdequacy`, `Pet_SetPlayedToday`, `Pet_SetHeldToday`, `Pet_DayUpdate` |
| [`src/barn_animal.c`](src/barn_animal.c) | `0x0809B8BC..0x0809B9D4` | `280 B` | `BarnAnimal_GetDaysPregnant`, `BarnAnimal_GetDaysPregnantHealthy`, `BarnAnimal_SetFed`, `BarnAnimal_StartPregnancy`, `BarnAnimal_EndPregnancy`, `BarnAnimal_SetLocation0..3`, `BarnAnimal_DayUpdate` |
| [`src/dog.c`](src/dog.c) | `0x0809BB34..0x0809BBD0` | `156 B` | `Dog_GetGrowthStage`, `Dog_SetLocation0..6`, `Dog_DayUpdate` |
| [`src/chicken.c`](src/chicken.c) | `0x0809BC64..0x0809BD48` | `228 B` | **100% Chicken:** `Chicken_Ctor`, `Chicken_CtorDefault`, `Chicken_GetGrowthStage`, `Chicken_CanLayEgg`, `Chicken_SetFed`, `Chicken_ConsumeProduct`, `Chicken_SetLocation0..1`, `Chicken_DayUpdate` |
| [`src/cow.c`](src/cow.c) | `0x0809BD48..0x0809BE94` | `332 B` | **100% Cow:** `Cow_Ctor`, `Cow_CtorDefault`, `Cow_GetGrowthStage`, `Cow_CanBeMilked`, `Cow_CanBeMadePregnant`, `Cow_IsMilkedToday`, `Cow_ConsumeProduct`, `Cow_DayUpdate` |
| [`src/sheep_core.c`](src/sheep_core.c) | `0x0809BE94..0x0809BF00` | `108 B` | `Sheep_Ctor`, `Sheep_CtorDefault`, `Sheep_GetGrowthStage` |
| [`src/sheep_actions.c`](src/sheep_actions.c) | `0x0809BF18..0x0809BFE8` | `208 B` | `Sheep_CanBeSheared`, `Sheep_CanBeMadePregnant`, `Sheep_ConsumeProduct`, `Sheep_DayUpdate` |

---

## Catatan Jujur Sisa Fungsi `Coop` (5) & `Barn` (7)
Fungsi yang belum dipromosikan tetap di-link dari byte ROM asli (tanpa pemalsuan `.byte`/asm):
- **Coop (5 sisa di `symbol_map`):** `Coop_Ctor` (`0x0800C450`, 260B), `Coop_DayUpdate` (`0x0800C9EC`, 400B), `Coop_AttemptHatch` (`0x0800CBCC`, 224B), `CoopSlot_Remove` (`0x0800CD20`, 24B — `and r0, r1` vs `and r1, r0` ciri `cc1plus`), `Livestock_CopyCtor` (`0x080D7C40`, 188B — exact 188B tetapi swap `r4`/`r5` ciri `cc1plus`).
- **Barn (7 sisa di `symbol_map`):** `Barn_Ctor` (`0x0800CDBC`, 156B — exact 156B, selisih 9B urutan register `std::fill_n`), `Barn_RemoveAndRememberUnk` (`0x0800D4D4`, 220B), `Barn_DayUpdate` (`0x0800D5B0`, 604B), `Barn_AttemptBirth` (`0x0800D8A8`, 364B), `BarnSlot_InsertSheep` (`0x0800DAE4`, 48B — exact 48B, selisih 1 `movs r0, #1` `cc1plus`), `BarnSlot_Remove` (`0x0800DB14`, 24B — `cc1plus`), `Barn_CountPregnant` (`0x080869A0`, 104B — exact 104B, swap `r6`/`r7`).
- **Catatan struktur:** seluruh layout `struct Coop`, `struct Barn`, `struct BarnSlot`, `struct Animal`, `struct Pet`, `struct DogObj`, `struct BarnAnimal`, `struct ChickenObj`, `struct CowObj`, `struct SheepObj`, `struct Farmer`, `struct FieldPlot`, `struct ShippingBin`, `struct FarmHouse`, dan `struct RucksackItem` sudah 100% terverifikasi terhadap `baserom_a4ni.gba`.

---

## Shiftable C Mod Build (`tools/build_mod.py` & `make mod-build`)
- **Area kode mod bebas:** `0x08780000..0x08800000` (`512 KB` kosong `0xFF`, terpisah dari area patch IPS `0x0875C244..0x0877FFFF` sehingga tidak bentrok dengan HUD v7, Waktu Santai, maupun Nuansa ID).
- **Mekanisme hook:** trampoline THUMB register-safe (`16 B` pada alamat kelipatan 4, `14 B` pada kelipatan 2) yang menjaga seluruh register argumen `r0..r3` dan `lr`.
- **Contoh terverifikasi:** [`mods_c/example_shiftable.c`](mods_c/example_shiftable.c) (`hook_Cow_DayUpdate`, `40 B` payload di `0x08780000`, `74 B` IPS, 0 overlap dengan HUD v7, lolos boot test mGBA WASM 120 frame).

## Cara Build & Verifikasi
```bash
cd /home/antigravity/hm-fomt-decomp/decomp_a4ni
make match        # scan 1,907 kandidat pure-C dengan pret/agbcc
make promote      # promosikan semua EXACT_MATCH + 40 unit manual (255 fungsi bernama)
make -j4 compare  # compile 1,689 fungsi C + link + verifikasi SHA-1 byte-identical
make mod-build    # compile mod C shiftable ke 0x08780000+ dan hasilkan .gba + .ips
```
