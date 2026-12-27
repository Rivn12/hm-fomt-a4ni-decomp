# Harvest Moon: Friends of Mineral Town (`A4NI`) — Matching C Decompilation

Proyek **matching decompilation** ke bahasa C untuk *Harvest Moon: Friends of Mineral Town* versi GBA (ROM Indonesia `A4NI`, `8 MB`).

> **Catatan Legal:** Repositori ini **tidak mengandung file ROM, aset berhak cipta, atau save game**. Anda harus menyediakan file ROM asli `baserom_a4ni.gba` sendiri untuk melakukan build.

## Status Saat Ini
- **Verifikasi Build:** `make -j4 compare` → **`hm_fomt_a4ni.gba: OK`** (100% byte-identical, SHA-1: `93b9651e1718a6108b4438ec809931c7d12bca2d`)
- **Total Fungsi C Aktif:** **`1,583` fungsi** (`1,462` auto-matched di `src/matched/` + **`121` fungsi bernama** di `25` file `src/*.c`) = **`55,148 B`** (`6.37%` kode)
- **Cakupan `symbol_map`:** **`1,554 / 3,454` (`44.99%`)**
- **Domain Gameplay Inti:**
  - `Barn` (Kandang Sapi & Domba): **`44 / 51` (`86.3%`)**
  - `Coop` (Kandang Ayam & Inkubator): **`30 / 35` (`85.7%`)**
  - `farmer` (Stat Pemain & ToolStat): **`39 / 55` (`70.9%`)**
  - `FieldPlot` (Lahan & Tanaman): **`13 / 22` (`59.1%`)**

Lihat detail lengkap setiap file & alamat ROM di [`PROGRESS.md`](PROGRESS.md).

## Cara Build
1. Pasang `arm-none-eabi-gcc`/`binutils`, `gcc`, `python3`, dan bangun compiler `pret/agbcc` ke `tools/agbcc/bin/{agbcc,old_agbcc}`.
2. Letakkan ROM asli Anda sebagai `baserom_a4ni.gba` di root direktori ini.
3. Jalankan:
   ```bash
   make promote
   make -j4 compare
   ```
   Output yang diharapkan: `hm_fomt_a4ni.gba: OK`.
