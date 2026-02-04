#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama[50];
    string nis[50];
    float nilai[50][4];
    float rata[50];
    char grade[50];
    int jumlah = 0;
    int pilihan;
    
    while(true) {
        cout << "\nMANAJEMEN NILAI SISWA\n";
        cout << "1. Input Siswa\n";
        cout << "2. Tampilkan Data\n";
        cout << "3. Cari Siswa\n";
        cout << "4. Keluar\n";
        cout << "Pilih: ";
        cin >> pilihan;
        
        if(pilihan == 1) {
            cout << "Nama: ";
            cin.ignore();
            getline(cin, nama[jumlah]);
            cout << "NIS: ";
            getline(cin, nis[jumlah]);
            
            cout << "Nilai Matematika: ";
            cin >> nilai[jumlah][0];
            cout << "Nilai B. Indonesia: ";
            cin >> nilai[jumlah][1];
            cout << "Nilai B. Inggris: ";
            cin >> nilai[jumlah][2];
            cout << "Nilai IPA: ";
            cin >> nilai[jumlah][3];
            
            rata[jumlah] = (nilai[jumlah][0] + nilai[jumlah][1] + 
                           nilai[jumlah][2] + nilai[jumlah][3]) / 4;
            
            if(rata[jumlah] >= 90) grade[jumlah] = 'A';
            else if(rata[jumlah] >= 80) grade[jumlah] = 'B';
            else if(rata[jumlah] >= 70) grade[jumlah] = 'C';
            else if(rata[jumlah] >= 60) grade[jumlah] = 'D';
            else grade[jumlah] = 'E';
            
            jumlah++;
            cout << "Data tersimpan!\n";
        }
        else if(pilihan == 2) {
            cout << "\nDATA SISWA:\n";
            for(int i = 0; i < jumlah; i++) {
                cout << i+1 << ". " << nama[i] << " | NIS: " << nis[i] 
                     << " | Rata: " << rata[i] << " | Grade: " << grade[i] << endl;
            }
        }
        else if(pilihan == 3) {
            string cari;
            cout << "Cari NIS/Nama: ";
            cin.ignore();
            getline(cin, cari);
            
            bool ketemu = false;
            for(int i = 0; i < jumlah; i++) {
                if(nis[i].find(cari) != string::npos || 
                   nama[i].find(cari) != string::npos) {
                    cout << "Ketemu: " << nama[i] << " | NIS: " << nis[i] 
                         << " | Rata: " << rata[i] << " | Grade: " << grade[i] << endl;
                    ketemu = true;
                }
            }
            if(!ketemu) cout << "Tidak ditemukan!\n";
        }
        else if(pilihan == 4) {
            cout << "Selesai!\n";
            break;
        }
        else {
            cout << "Pilihan salah!\n";
        }
    }
    
    return 0;
}