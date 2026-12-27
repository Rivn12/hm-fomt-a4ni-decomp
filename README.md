# Harvest Moon: Friends of Mineral Town (`A4NI`) — Matching C Decompilation

Proyek **matching decompilation** ke bahasa C untuk *Harvest Moon: Friends of Mineral Town* versi GBA (ROM Indonesia `A4NI`, `8 MB`).

> **Catatan Legal:** Repositori ini **tidak mengandung file ROM, aset berhak cipta, atau save game**. Anda harus menyediakan file ROM asli `baserom_a4ni.gba` sendiri untuk melakukan build.

## Status Saat Ini
- **Verifikasi Build:** `make -j4 compare` → **`hm_fomt_a4ni.gba: OK`** (100% byte-identical, SHA-1: `93b9651e1718a6108b4438ec809931c7d12bca2d`)
- **Total Fungsi C Aktif:** **`1,689` fungsi** (`1,434` auto-matched di `src/matched/` + **`255` fungsi bernama** di `40` file `src/*.c`) = **`57,912 B`** (`6.69%` kode)
- **Cakupan `symbol_map`:** **`1,606 / 3,454` (`46.50%`)**
- **Domain Gameplay Inti:**
  - `Chicken`: `7 / 7` (`100.0%`)
  - `Cow`: `7 / 7` (`100.0%`)
  - `Pet`: `5 / 5` (`100.0%`)
  - `RucksackItem`: `6 / 6` (`100.0%`)
  - `FarmHouse`: `26 / 29` (`89.7%`)
  - `ShippingBin`: `7 / 8` (`87.5%`)
  - `Sheep`: `7 / 8` (`87.5%`)
  - `Barn`: `44 / 51` (`86.3%`)
  - `Coop`: `30 / 35` (`85.7%`)
  - `ToolStack`: `5 / 7` (`71.4%`)
  - `farmer`: `39 / 55` (`70.9%`)
  - `BarnAnimal`: `4 / 6` (`66.7%`)
  - `FieldPlot`: `13 / 22` (`59.1%`)
  - `Animal`: `5 / 9` (`55.6%`)
  - `Dog`: `2 / 4` (`50.0%`)

Lihat detail lengkap setiap file dan alamat ROM di [`PROGRESS.md`](PROGRESS.md).

## Cara Build (Matching ROM)
1. Pasang `arm-none-eabi-gcc`/`binutils`, `gcc`, `python3`, dan bangun compiler `pret/agbcc` ke `tools/agbcc/bin/{agbcc,old_agbcc}`.
2. Letakkan ROM asli Anda sebagai `baserom_a4ni.gba` di root direktori ini.
3. Jalankan:
   ```bash
   make promote
   make -j4 compare
   ```
   Output yang diharapkan: `hm_fomt_a4ni.gba: OK`.

## Cara Build Mod C Shiftable (`make mod-build`)
Untuk menulis mod C dengan ukuran kode/data bebas (tanpa terikat ukuran fungsi asli di ROM), buat file C di `mods_c/` dan jalankan:
```bash
make mod-build MOD_SRC=mods_c/example_shiftable.c
```
Script `tools/build_mod.py` akan:
- Meng-compile file C ke area kosong ROM (`0x08780000..0x08800000`, `512 KB`, tidak bentrok dengan area patch IPS `0x0875C244..0x0877FFFF`).
- Memasang trampoline THUMB yang aman terhadap register di fungsi target ROM.
- Menghasilkan `build/hm_fomt_a4ni_mod.gba` dan patch `build/hm_fomt_a4ni_mod.ips`.
