#include <iostream>
#include <string>
using namespace std;

// Definisi struct Mahasiswa
struct Mahasiswa {
    string nama;
    string nim;
    string jurusan;
    int angkatan;
};

// Fungsi untuk menampilkan data mahasiswa
void tampilData(Mahasiswa mhs) {
    cout << "\n=== Data Mahasiswa ===" << endl;
    cout << "Nama     : " << mhs.nama << endl;
    cout << "NIM      : " << mhs.nim << endl;
    cout << "Jurusan  : " << mhs.jurusan << endl;
    cout << "Angkatan : " << mhs.angkatan << endl;
}

int main() {
    Mahasiswa mhs[2]; // Array untuk 2 mahasiswa

    // Input data untuk 2 mahasiswa
    for (int i = 0; i < 2; i++) {
        cout << "\nMasukkan data mahasiswa ke-" << i + 1 << endl;
        cout << "Nama     : ";
        getline(cin, mhs[i].nama);
        cout << "NIM      : ";
        getline(cin, mhs[i].nim);
        cout << "Jurusan  : ";
        getline(cin, mhs[i].jurusan);
        cout << "Angkatan : ";
        cin >> mhs[i].angkatan;
        cin.ignore(); // membersihkan buffer agar getline berikutnya tidak terlewat
    }

    // Tampilkan data menggunakan fungsi tampilData
    cout << "\n=== Menampilkan Data Mahasiswa ===" << endl;
    for (int i = 0; i < 2; i++) {
        tampilData(mhs[i]);
    }

    return 0;
}