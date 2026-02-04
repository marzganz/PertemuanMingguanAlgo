#include <iostream>
#include <chrono> // untuk mengukur waktu eksekusi
using namespace std;
using namespace std::chrono;

void tampilkanData(int arr[], int n) {
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

// Bubble Sort (Descending)
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] < arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

// Selection Sort (Descending)
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int maxIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] > arr[maxIndex]) {
                maxIndex = j;
            }
        }
        swap(arr[i], arr[maxIndex]);
    }
}

// Insertion Sort (Descending)
void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] < key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int main() {
    int n;

    cout << "=== PROGRAM PERBANDINGAN ALGORITMA SORTING ===" << endl;
    cout << "Masukkan jumlah siswa: ";
    cin >> n;

    int nilai[n];
    cout << "Masukkan nilai ujian siswa:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Nilai ke-" << i + 1 << ": ";
        cin >> nilai[i];
    }

    // Menyimpan salinan array untuk setiap algoritma
    int arrBubble[n], arrSelection[n], arrInsertion[n];
    for (int i = 0; i < n; i++) {
        arrBubble[i] = nilai[i];
        arrSelection[i] = nilai[i];
        arrInsertion[i] = nilai[i];
    }

    cout << "\nData sebelum diurutkan: ";
    tampilkanData(nilai, n);

    // Bubble Sort
    auto start1 = high_resolution_clock::now();
    bubbleSort(arrBubble, n);
    auto stop1 = high_resolution_clock::now();
    auto duration1 = duration_cast<microseconds>(stop1 - start1);

    // Selection Sort
    auto start2 = high_resolution_clock::now();
    selectionSort(arrSelection, n);
    auto stop2 = high_resolution_clock::now();
    auto duration2 = duration_cast<microseconds>(stop2 - start2);

    // Insertion Sort
    auto start3 = high_resolution_clock::now();
    insertionSort(arrInsertion, n);
    auto stop3 = high_resolution_clock::now();
    auto duration3 = duration_cast<microseconds>(stop3 - start3);

    // Hasil
    cout << "\n=== HASIL PENGURUTAN ===" << endl;

    cout << "Bubble Sort (Descending): ";
    tampilkanData(arrBubble, n);
    cout << "Waktu eksekusi: " << duration1.count() << " microseconds\n";

    cout << "Selection Sort (Descending): ";
    tampilkanData(arrSelection, n);
    cout << "Waktu eksekusi: " << duration2.count() << " microseconds\n";

    cout << "Insertion Sort (Descending): ";
    tampilkanData(arrInsertion, n);
    cout << "Waktu eksekusi: " << duration3.count() << " microseconds\n";

    // Kesimpulan sederhana
    cout << "\n=== KESIMPULAN ===" << endl;
    cout << "Semua algoritma menghasilkan urutan yang sama (nilai dari tertinggi ke terendah)." << endl;
    cout << "Namun, waktu eksekusi bisa berbeda tergantung data.\n";
    cout << "Biasanya, Insertion Sort lebih cepat untuk data kecil, sedangkan Bubble Sort paling lambat.\n";

    return 0;
}
