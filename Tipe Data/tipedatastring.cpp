#include <iostream>
#include <string>     // untuk menggunakan tipe data string

using namespace std;

int main() {
    string namaDepan, namaBelakang;

    // 1. Meminta input dari pengguna
    cout << "Masukkan nama depan: ";
    cin >> namaDepan;
    cout << "Masukkan nama belakang: ";
    cin >> namaBelakang;

    // 2 & 3. Menggabungkan dan membuat kalimat
    string hasil = "Halo, " + namaDepan + " " + namaBelakang + "! Selamat belajar algoritma.";

    // 4. Menampilkan hasil
    cout << hasil << endl;

    return 0;
}
