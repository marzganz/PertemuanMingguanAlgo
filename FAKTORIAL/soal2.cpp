#include <iostream>
using namespace std;

// fungsi rekursif faktorial
long long faktorial(int n) {
    if (n == 0 || n == 1) {
        return 1;   // kondisi dasar
    } else {
        return n * faktorial(n - 1); // rekursif
    }
}

int main() {
    int n;

    cout << "Masukkan n: ";
    cin >> n;

    cout << "Faktorial dari " << n << " adalah " << faktorial(n) << endl;

    return 0;
}
