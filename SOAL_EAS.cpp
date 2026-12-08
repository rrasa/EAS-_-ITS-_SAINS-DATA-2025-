#include <array>
#include <cmath>
#include <iomanip>
#include <iostream>

// Nilai x terbesar untuk sembilan lambda di bawah adalah 11.
double faktorial(int x) {
    return x <= 1 ? 1.0 : x * faktorial(x - 1);
}

double pangkat(double basis, int eksponen) {
    double hasil = 1.0;
    for (int i = 0; i < eksponen; ++i) {
        hasil *= basis;
    }
    return hasil;
}

double eksponensial(double x) {
    double suku = 1.0;
    double hasil = suku;
    for (int i = 1; i <= 20; ++i) {
        suku *= x / i;
        hasil += suku;
    }
    return hasil;
}

int main() {
    const std::array<double, 9> parameter{2.0, 3.5, 5.0, 4.2, 1.8, 3.7, 4.6, 2.4, 1.5};
    std::cout << std::fixed << std::setprecision(6);
    for (double lambda : parameter) {
        const int batas = static_cast<int>(lambda + 3.0 * std::sqrt(lambda));
        const double faktor = eksponensial(-lambda);
        double kumulatif = 0.0;

        std::cout << "Lambda = " << lambda << "\nx\tP(X=x)\tP(X<=x)\n";
        for (int x = 0; x <= batas; ++x) {
            const double peluang = faktor * pangkat(lambda, x) / faktorial(x);
            kumulatif += peluang;
            std::cout << x << '\t' << peluang << '\t' << kumulatif << '\n';
        }
        std::cout << '\n';
    }
}
