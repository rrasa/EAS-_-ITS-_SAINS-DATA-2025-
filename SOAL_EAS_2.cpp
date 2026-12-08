#include <algorithm>
#include <array>
#include <cmath>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using Nilai = std::array<double, 3>;

struct Catatan {
    char kode;
    Nilai nilai;
};

void cetakLaporan(std::ostream& output, const std::vector<Catatan>& catatan) {
    const std::array<char, 4> kode{'A', 'B', 'C', 'D'};
    std::array<int, 4> jumlah{};
    std::array<Nilai, 4> totalKelompok{};
    Nilai total{};

    output << std::fixed << std::setprecision(2);
    output << "Data pertama (maksimal 5)\nKode Harga Iklan Penjualan\n";
    for (std::size_t i = 0; i < std::min<std::size_t>(5, catatan.size()); ++i) {
        const auto& [kelompok, nilai] = catatan[i];
        output << kelompok << ' ' << nilai[0] << ' ' << nilai[1] << ' ' << nilai[2] << '\n';
    }

    for (const auto& data : catatan) {
        const auto indeks = std::find(kode.begin(), kode.end(), data.kode) - kode.begin();
        ++jumlah[indeks];
        for (std::size_t i = 0; i < total.size(); ++i) {
            totalKelompok[indeks][i] += data.nilai[i];
            total[i] += data.nilai[i];
        }
    }

    output << "\nRata-rata per kode\nKode Jumlah Harga Iklan Penjualan\n";
    for (std::size_t i = 0; i < kode.size(); ++i) {
        output << kode[i] << ' ' << jumlah[i];
        for (double nilai : totalKelompok[i]) {
            if (jumlah[i] > 0) {
                output << ' ' << nilai / jumlah[i];
            } else {
                output << " NA";
            }
        }
        output << '\n';
    }

    Nilai rataRata{};
    for (std::size_t i = 0; i < total.size(); ++i) {
        rataRata[i] = total[i] / catatan.size();
    }

    // Hasil kali simpangan dari rata-rata dipakai untuk korelasi Pearson.
    std::array<Nilai, 3> hasilKali{};
    for (const auto& data : catatan) {
        for (std::size_t i = 0; i < total.size(); ++i) {
            for (std::size_t j = 0; j < total.size(); ++j) {
                hasilKali[i][j] += (data.nilai[i] - rataRata[i]) * (data.nilai[j] - rataRata[j]);
            }
        }
    }

    output << "\nKorelasi Pearson (Harga, Iklan, Penjualan)\n" << std::setprecision(4);
    for (std::size_t i = 0; i < total.size(); ++i) {
        for (std::size_t j = 0; j < total.size(); ++j) {
            if (j > 0) {
                output << ' ';
            }
            if (hasilKali[i][i] > 0.0 && hasilKali[j][j] > 0.0) {
                output << hasilKali[i][j] / std::sqrt(hasilKali[i][i]) / std::sqrt(hasilKali[j][j]);
            } else {
                output << "NA";
            }
        }
        output << '\n';
    }
}

int main() {
    std::ifstream input("dataset.txt");
    if (!input) {
        std::cerr << "Gagal membuka dataset.txt. Jalankan dari folder repo.\n";
        return 1;
    }

    std::vector<Catatan> catatan;
    std::string baris;
    int nomorBaris = 0;
    while (std::getline(input, baris)) {
        ++nomorBaris;
        if (baris.find_first_not_of(" \t\r") == std::string::npos) {
            continue;
        }

        std::istringstream kolom(baris);
        Catatan data{};
        std::string sisa;
        if (!(kolom >> data.kode >> data.nilai[0] >> data.nilai[1] >> data.nilai[2]) ||
            data.kode < 'A' || data.kode > 'D' || (kolom >> sisa) ||
            !std::all_of(data.nilai.begin(), data.nilai.end(),
                         [](double nilai) { return std::isfinite(nilai); })) {
            std::cerr << "Format dataset salah pada baris " << nomorBaris << ".\n";
            return 1;
        }
        catatan.push_back(data);
    }
    if (input.bad() || catatan.empty()) {
        std::cerr << "Dataset kosong atau gagal dibaca.\n";
        return 1;
    }

    std::ofstream output("output.txt");
    if (!output) {
        std::cerr << "Gagal membuka output.txt untuk ditulis.\n";
        return 1;
    }
    cetakLaporan(output, catatan);
    output.close();
    if (!output) {
        std::cerr << "Gagal menyimpan output.txt.\n";
        return 1;
    }
    cetakLaporan(std::cout, catatan);
}
