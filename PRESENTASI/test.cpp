#include <iostream>
#include <chrono>
using namespace std;
using namespace chrono;

// === Fungsi Bubble Sort ===
void bubbleSort(int arr[], int n) {
    bool swapped;
    for (int i = 0; i < n - 1; i++) {
        swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] < arr[j + 1]) { // descending
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }

        cout << "Langkah " << i + 1 << ": ";
        for (int k = 0; k < n; k++)
            cout << arr[k] << " ";
        cout << endl;

        if (!swapped)
            break;
    }
}

// === Fungsi Selection Sort ===
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int maxIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] > arr[maxIndex])
                maxIndex = j;
        }
        if (maxIndex != i)
            swap(arr[i], arr[maxIndex]);

        cout << "Langkah " << i + 1 << ": ";
        for (int k = 0; k < n; k++)
            cout << arr[k] << " ";
        cout << endl;
    }
}

// === Fungsi Insertion Sort ===
void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] < key) { // descending
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;

        cout << "Langkah " << i << ": ";
        for (int k = 0; k < n; k++)
            cout << arr[k] << " ";
        cout << endl;
    }
}

// === Fungsi untuk menampilkan array ===
void tampilArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

// === Program Utama ===
int main() {
    int n;
    cout << "Masukkan jumlah siswa: ";
    cin >> n;

    int nilai[n];
    cout << "\nMasukkan nilai ujian siswa:\n";
    for (int i = 0; i < n; i++) {
        cout << "Nilai siswa ke-" << i + 1 << ": ";
        cin >> nilai[i];
    }

    int arrBubble[n], arrSelection[n], arrInsertion[n];
    for (int i = 0; i < n; i++)
        arrBubble[i] = arrSelection[i] = arrInsertion[i] = nilai[i];

    cout << "\n========================================\n";
    cout << "DATA AWAL: ";
    tampilArray(nilai, n);
    cout << "========================================\n\n";

    // === Bubble Sort ===
    cout << "=== PROSES BUBBLE SORT (Descending) ===\n";
    auto start1 = high_resolution_clock::now();
    bubbleSort(arrBubble, n);
    auto stop1 = high_resolution_clock::now();
    auto duration1 = duration_cast<microseconds>(stop1 - start1);

    cout << "\nHasil Akhir (Bubble Sort): ";
    tampilArray(arrBubble, n);
    cout << "Waktu Eksekusi: " << duration1.count() << " mikrodetik\n";
    cout << "----------------------------------------\n\n";

    // === Selection Sort ===
    cout << "=== PROSES SELECTION SORT (Descending) ===\n";
    auto start2 = high_resolution_clock::now();
    selectionSort(arrSelection, n);
    auto stop2 = high_resolution_clock::now();
    auto duration2 = duration_cast<microseconds>(stop2 - start2);

    cout << "\nHasil Akhir (Selection Sort): ";
    tampilArray(arrSelection, n);
    cout << "Waktu Eksekusi: " << duration2.count() << " mikrodetik\n";
    cout << "----------------------------------------\n\n";

    // === Insertion Sort ===
    cout << "=== PROSES INSERTION SORT (Descending) ===\n";
    auto start3 = high_resolution_clock::now();
    insertionSort(arrInsertion, n);
    auto stop3 = high_resolution_clock::now();
    auto duration3 = duration_cast<microseconds>(stop3 - start3);

    cout << "\nHasil Akhir (Insertion Sort): ";
    tampilArray(arrInsertion, n);
    cout << "Waktu Eksekusi: " << duration3.count() << " mikrodetik\n";
    cout << "----------------------------------------\n\n";

    // === Perbandingan Waktu Eksekusi ===
    cout << "=========== PERBANDINGAN WAKTU EKSEKUSI ===========\n";
    cout << "Bubble Sort    : " << duration1.count() << " mikrodetik\n";
    cout << "Selection Sort : " << duration2.count() << " mikrodetik\n";
    cout << "Insertion Sort : " << duration3.count() << " mikrodetik\n";
    cout << "====================================================\n";

    // === Kesimpulan ===
    cout << "\nKesimpulan:\n";
    cout << "Algoritma dengan waktu eksekusi paling kecil berarti paling cepat.\n";
    cout << "Namun hasil dapat berbeda tergantung jumlah data dan kondisi awal array.\n";

    return 0;
}
