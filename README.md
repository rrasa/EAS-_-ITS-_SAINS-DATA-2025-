# Latihan EAS C++ — Sains Data ITS 2025

Dua latihan C++ untuk mahasiswa Sains Data ITS angkatan 2025. Soal pertama menghitung probabilitas distribusi Poisson. Soal kedua membaca data penjualan dari file teks dan menghitung statistik per kelompok serta korelasi Pearson.

| Latihan | Yang dipelajari | Masukan |
| --- | --- | --- |
| [Soal 1 — Distribusi Poisson](SOAL_EAS.cpp) | Rekursi untuk faktorial, perkalian berulang untuk pangkat, aproksimasi eksponensial, dan penjumlahan probabilitas | Sembilan nilai lambda di dalam kode |
| [Soal 2 — Statistik data penjualan](SOAL_EAS_2.cpp) | Pembacaan file dengan `ifstream`, penyimpanan data dalam `struct` dan array, rata-rata per kode, serta korelasi Pearson | File `dataset.txt` |

## Persiapan

Pasang GCC dengan perintah `g++` yang bisa diakses dari terminal. Kedua file memiliki fungsi `main()` masing-masing, jadi kompilasi secara terpisah.

~~~bash
git clone https://github.com/rrasa/EAS-_-ITS-_SAINS-DATA-2025-.git
cd EAS-_-ITS-_SAINS-DATA-2025-
~~~

## Soal 1 — Distribusi Poisson

Untuk setiap nilai lambda, program menghitung batas atas bilangan bulat dari λ + 3√λ, lalu menampilkan **P(X = x)** dan **P(X ≤ x)** untuk setiap x dari nol sampai batas tersebut. Kode mengimplementasikan faktorial, pangkat, dan aproksimasi eksponensial sendiri serta memakai `sqrt` dari `<cmath>` untuk akar kuadrat.

~~~bash
g++ -std=c++17 SOAL_EAS.cpp -o soal1
./soal1
~~~

Di Windows PowerShell, gunakan `g++ -std=c++17 SOAL_EAS.cpp -o soal1.exe` lalu jalankan `./soal1.exe`.

## Soal 2 — Statistik data penjualan

Program menampilkan lima baris pertama, jumlah baris untuk kode A–D, rata-rata harga, iklan, dan penjualan per kode, serta matriks korelasi Pearson 3 × 3. Urutan baris dan kolom matriks adalah **harga, iklan, penjualan**.

Buat `dataset.txt` di folder repo karena file input ini belum tersedia di repo. Isi empat kolom per baris dengan pemisah spasi, dalam urutan **kode, harga, iklan, penjualan**. Mulai langsung dari baris data. Gunakan 5–99 baris dengan keempat kode A–D dan nilai yang bervariasi di setiap kolom numerik.

Contoh data buatan yang bisa dipakai untuk mencoba program.

~~~text
A 100 12 48
B 120 20 55
C 95 15 45
D 140 25 66
A 110 18 52
~~~

Jalankan dari folder yang berisi `dataset.txt`.

~~~bash
g++ -std=c++17 SOAL_EAS_2.cpp -o soal2
./soal2
~~~

Untuk menyimpan keluaran ke file baru, jalankan `./soal2 > hasil-soal2.txt`. Di Windows PowerShell, gunakan `g++ -std=c++17 SOAL_EAS_2.cpp -o soal2.exe` lalu `./soal2.exe > hasil-soal2.txt`. Repo juga menyertakan [output.txt](output.txt).

## Lisensi

[Apache License 2.0](LICENSE).
