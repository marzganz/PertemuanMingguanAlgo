#include <iostream>
using namespace std;

enum Akun { Dosen = 1, Mahasiswa = 2};

int main(){
    int pilihan;
    cout << "Pilih jenis akun:" << endl;
    cout << "1. Dosen" << endl;
    cout << "2. Mahasiswa" << endl;
    cout << "Masukan pilihan: ";
    cin >> pilihan;

    Akun akun = static_cast<Akun>(pilihan);

    if (akun == Dosen)
        cout << "Anda memilih akun: Dosen" << endl;
    else if (akun == Mahasiswa)
        cout << "Anda memilih akun: Mahasiswa" << endl;
    else 
        cout << "Pilihan tidak valid." << endl;

        return 0;
}