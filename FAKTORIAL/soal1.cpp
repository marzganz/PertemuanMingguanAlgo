#include <iostream>
using namespace std;

int main() {
    int n;
    long long faktorial = 1;  // Menggunakan long long untuk nilai faktorial yang besar
    
    cout << "Masukkan n: ";
    cin >> n;
    
    // Validasi input
    if (n < 0) {
        cout << "Error: Faktorial tidak terdefinisi untuk bilangan negatif!" << endl;
        return 1;
    }
    
    // Menghitung faktorial secara iteratif
    for (int i = 1; i <= n; i++) {
        faktorial *= i;
    }
    
    cout << n << "! = " << faktorial << endl;
    
    return 0;
}