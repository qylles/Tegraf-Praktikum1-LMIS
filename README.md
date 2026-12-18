# Praktikum 1 - Largest Monotonically Increasing Subsequence (LMIS)

## Kelompok 6
| NRP | Nama |
|---|---|
| 5053251002 | Selly Aisyah |
| 5053251003 | Aurelia Pradnyaswari Sanjaya Erawan |
| 5053251027 | Deara Briliana Putri |

## Deskripsi
Program ini merupakan implementasi penyelesaian permasalahan Largest Monotonically Increasing Subsequence (LMIS) menggunakan bahasa C++. Program mencari subsequence dengan panjang terbesar dari suatu urutan bilangan, dengan ketentuan setiap elemen berikutnya memiliki nilai lebih besar dari elemen sebelumnya, tanpa mengubah urutan elemen pada deret asli.

## Algoritma
Program menggunakan struktur data tree untuk membentuk kemungkinan subsequence yang monoton meningkat. Proses pencarian dilakukan menggunakan rekursi dan penelusuran jalur (DFS) untuk menemukan subsequence dengan panjang terbesar.

## Alur Pemrograman
1. Program menerima input berupa deret bilangan yang dipisahkan oleh spasi.
2. Jika input kosong, program menggunakan deret contoh dari materi.
3. Program membuat root node sebagai titik awal pembentukan tree.
4. Fungsi `BuildTree()` membentuk tree berdasarkan kemungkinan subsequence yang nilainya terus meningkat.
5. Fungsi `FindPaths()` menelusuri seluruh jalur pada tree menggunakan rekursi.
6. Setiap jalur dibandingkan berdasarkan panjangnya untuk mendapatkan subsequence terpanjang.
7. Jika ditemukan jalur yang lebih panjang, solusi sebelumnya diganti. Jika panjangnya sama, solusi ditambahkan.
8. Program melakukan backtracking untuk melanjutkan penelusuran cabang lain.
9. Program menampilkan deret input, panjang subsequence terpanjang, jumlah solusi, dan seluruh solusi yang ditemukan.

## Contoh Input
```text
4 1 13 7 0 2 8 11 3
```

## Output
- Deret bilangan input
- Panjang LMIS
- Jumlah solusi
- Seluruh subsequence dengan panjang maksimum
