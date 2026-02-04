#include <iostream>
#include <string>
using namespace std;

// Struct Alamat
struct Alamat {
    string kota;
    string provinsi;
};

// Struct Mahasiswa yang memiliki struct Alamat di dalamnya
struct Mahasiswa {
    string nama;
    string nim;
    Alamat alamat; // struct bersarang
};

int main() {
    Mahasiswa mhs;

    cout << "Masukkan Nama Mahasiswa   : ";
    getline(cin, mhs.nama);
    cout << "Masukkan NIM Mahasiswa    : ";
    getline(cin, mhs.nim);
    cout << "Masukkan Kota             : ";
    getline(cin, mhs.alamat.kota);
    cout << "Masukkan Provinsi         : ";
    getline(cin, mhs.alamat.provinsi);

    cout << "\n=== Data Mahasiswa ===" << endl;
    cout << "Nama     : " << mhs.nama << endl;
    cout << "NIM      : " << mhs.nim << endl;
    cout << "Kota     : " << mhs.alamat.kota << endl;
    cout << "Provinsi : " << mhs.alamat.provinsi << endl;

    return 0;
}
