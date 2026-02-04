#include <iostream>
#include <string>
#include <iomanip> // untuk setw agar tabel rapi
using namespace std;

struct Mahasiswa {
    string nama;
    string nim;
    float ipk;
};

void isiDataMahasiswa(Mahasiswa &mhs) {
    cout << "Masukkan Nama : ";
    getline(cin, mhs.nama);
    cout << "Masukkan NIM  : ";
    getline(cin, mhs.nim);
    cout << "Masukkan IPK  : ";
    cin >> mhs.ipk;
    cin.ignore();
}

int main() {
    const int jumlah = 3;
    Mahasiswa mhs[jumlah];

    cout << "==========================================================\n";
    cout << "        INPUT DATA 3 MAHASISWA\n";
    cout << "==========================================================\n";

    for (int i = 0; i < jumlah; i++) {
        cout << "\nMahasiswa ke-" << i + 1 << endl;
        isiDataMahasiswa(mhs[i]);
    }

    cout << "\n==========================================================\n";
    cout << "                 DAFTAR MAHASISWA\n";
    cout << "==========================================================\n";
    cout << left << setw(5) << "No" 
         << setw(25) << "Nama"
         << setw(15) << "NIM"
         << setw(5)  << "IPK" << endl;
    cout << "==========================================================\n";

    for (int i = 0; i < jumlah; i++) {
        cout << left << setw(5)  << i + 1
             << setw(25) << mhs[i].nama
             << setw(15) << mhs[i].nim
             << setw(5)  << mhs[i].ipk << endl;
    }

    cout << "==========================================================\n";

    return 0;
}
