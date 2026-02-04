#include <iostream>
using namespace std;

int main() {

    // program mengkonversi huruf ke ASCII
    char huruf;

    cout << "Masukkan satu huruf: ";
    cin >> huruf;

    cout << "Kode ASCII dari " << huruf << " adalah " << (int)huruf << endl;

    return 0;
}
