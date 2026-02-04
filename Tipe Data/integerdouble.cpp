#include <iostream>
#include <iomanip> // untuk setprecision
using namespace std;

int main() {
    int a, b;        // dua bilangan bulat
    double c;     // satu bilangan desimal

    // input
    cout << "Masukkan bilangan bulat pertama: ";
    cin >> a;
    cout << "Masukkan bilangan bulat kedua: ";
    cin >> b;
    cout << "Masukkan bilangan desimal: ";
    cin >> c;

    // operasi aritmetika (gunakan double agar presisi)
    double hasilPenjumlahan = a + b + c;
    double hasilPengurangan = a - b - c;
    double hasilPerkalian = a * b * c;
    double hasilPembagian = a / (b * c); // dibagi dengan double supaya presisi

    // output dengan dua angka di belakang koma
    cout << "\nHasil penjumlahan: " << hasilPenjumlahan << endl;
    cout << "Hasil pengurangan: " << hasilPengurangan << endl;
    cout << "Hasil perkalian: " << hasilPerkalian << endl;
    cout << "Hasil pembagian: " << hasilPembagian << endl;

    return 0;
}
