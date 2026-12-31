# Sistem Pengelolaan Stok Barang pada Toko

## Tujuan
Program console C++ untuk menampilkan data barang, mengurutkan barang berdasarkan stok terkecil, dan mencari barang berdasarkan stok, nama, atau kode.

## Fitur dan alur
1. Program mengisi lima data barang awal.
2. Menu utama menyediakan tampilkan data, urutkan stok, cari barang, dan keluar.
3. Pengurutan menggunakan Selection Sort secara menaik berdasarkan stok.
4. Pencarian menggunakan Sequential Search:
   - Stok: cocok persis.
   - Nama: tidak membedakan huruf besar/kecil dan menerima sebagian nama.
   - Kode: cocok persis dan membedakan huruf besar/kecil.
5. Semua data disimpan sementara di memori selama program berjalan.

## Data awal
| Kode | Nama | Harga | Stok |
|---|---|---:|---:|
| BRG001 | Beras | 15000 | 5 |
| BRG002 | Gula | 14000 | 10 |
| BRG003 | Minyak | 18000 | 5 |
| BRG004 | Tepung | 12000 | 8 |
| BRG005 | Garam | 5000 | 3 |

## Kompilasi dan menjalankan
Dengan g++:
```bash
g++ Sistem_Pengelolaan_Stok_Barang.cpp -o stok_barang
./stok_barang
```
Pada Windows:
```bash
g++ Sistem_Pengelolaan_Stok_Barang.cpp -o stok_barang.exe
stok_barang.exe
```
Program juga dapat dibuka dan dijalankan melalui Dev-C++ dengan membuat/membuka berkas `.cpp`, lalu memilih Compile & Run.

## Contoh input dan output
Contoh pencarian kode:
- Menu utama: `3`
- Menu pencarian: `3`
- Kode: `BRG004`

Keluaran inti:
```text
=== HASIL PENCARIAN ===
BRG004 | Tepung | Rp12000 | 8
1 barang ditemukan.
```

Contoh pengurutan menghasilkan urutan stok: Garam (3), Minyak (5), Beras (5), Tepung (8), Gula (10).

## Pengujian
- Normal: tampilkan data, urutkan, cari `BRG004`.
- Batas: urutkan dua kali, cari stok 3 dan 10, masukkan pilihan menu 5.
- Khusus: masukkan huruf pada menu, cari nama `E`, kode `brg004`, stok 5, dan stok 7.

## Batasan
Program menggunakan lima data awal, kapasitas array 50, tidak menyediakan tambah/ubah/hapus, dan tidak menyimpan data ke file atau basis data.

## Pernyataan bantuan AI
Bantuan AI digunakan untuk menyusun draf dokumentasi, laporan, dan presentasi. Kode yang dicantumkan mengikuti kode program yang diberikan. Hasil diperiksa dengan mencocokkan alur program dan tiga kelompok kasus uji dari laporan UTS; pengguna tetap perlu menjalankan program dan memastikan hasil pada perangkatnya.
