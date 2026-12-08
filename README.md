# Latihan EAS C++ — Sains Data ITS 2025

Dua latihan C++ untuk mahasiswa Sains Data ITS angkatan 2025. Soal 1 menghitung peluang distribusi Poisson. Soal 2 membaca data penjualan, merangkum rata-rata per kode, dan menghitung korelasi Pearson.

| Program | Materi | Keluaran |
| --- | --- | --- |
| [SOAL_EAS.cpp](SOAL_EAS.cpp) | Faktorial rekursif, pangkat, aproksimasi eksponensial, dan distribusi Poisson | Tabel peluang di terminal untuk sembilan nilai lambda |
| [SOAL_EAS_2.cpp](SOAL_EAS_2.cpp) | `struct`, pembacaan dan penulisan file, statistik per kelompok, serta korelasi Pearson | Ringkasan di terminal dan [output.txt](output.txt) |

## Cara menjalankan

Siapkan GCC (`g++`) dan jalankan dari folder repo. Setiap soal punya fungsi `main()` sendiri, jadi kompilasi secara terpisah.

~~~bash
git clone https://github.com/rrasa/EAS-_-ITS-_SAINS-DATA-2025-.git
cd EAS-_-ITS-_SAINS-DATA-2025-
g++ -std=c++17 -Wall -Wextra SOAL_EAS.cpp -o soal1
g++ -std=c++17 -Wall -Wextra SOAL_EAS_2.cpp -o soal2
./soal1
./soal2
~~~

Di Windows PowerShell, gunakan `-o soal1.exe` dan `-o soal2.exe` saat kompilasi, lalu jalankan `./soal1.exe` atau `./soal2.exe`.

## Soal 1 — Distribusi Poisson

Untuk setiap λ, program mencetak **P(X = x)** dan **P(X ≤ x)** dari x = 0 sampai bagian bulat dari λ + 3√λ. Eksponensial dihitung menggunakan 20 suku setelah suku konstan deret Taylor. Kode memakai `std::sqrt` dari `<cmath>` untuk akar kuadrat.

## Soal 2 — Statistik penjualan

Program membaca [dataset.txt](dataset.txt). Setiap baris berisi **kode A–D, harga, iklan, dan penjualan** dengan pemisah spasi. Mulai langsung dari baris data. Dataset bawaan berisi lima baris contoh buatan untuk latihan.

Program menampilkan maksimal lima baris pertama, jumlah dan rata-rata per kode, serta matriks korelasi Pearson dengan urutan **harga, iklan, penjualan**. `NA` menandakan kelompok tanpa data atau korelasi yang tidak terdefinisi karena suatu kolom konstan. Setiap eksekusi yang berhasil menulis ulang `output.txt`.

## Lisensi

[Apache License 2.0](LICENSE).
