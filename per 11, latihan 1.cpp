#include <iostream>
using namespace std;

const double PHI = 3.14159;

// Fungsi menghitung luas lingkaran
double luas(double r) {
    return PHI * r * r;
}

// Fungsi menghitung keliling lingkaran
double keliling(double r) {
    return 2 * PHI * r;
}

int main() {
    double r;

    cout << "=== PROGRAM LINGKARAN ===" << endl;
    cout << "Masukkan jari-jari lingkaran: ";
    cin >> r;

    cout << "\nHasil Perhitungan:" << endl;
    cout << "Luas lingkaran     = " << luas(r) << endl;
    cout << "Keliling lingkaran = " << keliling(r) << endl;

    return 0;
}
