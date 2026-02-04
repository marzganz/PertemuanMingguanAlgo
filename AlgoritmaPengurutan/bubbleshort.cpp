#include <iostream>
using namespace std;

// Fungsi untuk menampilkan array
void tampilkanArray(int arr[], int n, const string&judul) {
    cout << judul << ": ";
    for ( int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// bubblesort dengan perhitungan langkah
int bubbleSort(int arr[], int n) {
    int langkah = 0;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            langkah++; //Hitung perbandingan
            if (arr[j] > arr[j + 1]) {
                // Tukar Elemen
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                langkah++; // Hitung Pertukaran
            }
        }
    }
    return langkah;
}

// Selection Sort dengan perhitungan langkah
int selectionSort(int arr[], int n) {
    int langkah = 0;

    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            langkah++; // Hitung perbandingan
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        // Tukar Elemen
        if (min_idx != i) {
            int temp = arr[i];
            arr[i] = arr[min_idx];
            arr[min_idx] = temp;
            langkah++; // Hitung Pertukaran
        }
    }
    return langkah;
}

int main() {
    const int MAX_SIZE = 100;
    int data[MAX_SIZE], dataBubble[MAX_SIZE], dataSelection[MAX_SIZE];
    int jumlah;
    
    cout << "PROGRAM PERBANDINGAN BUBBLE SORT DAN SELECTION SORT\n";
    cout << "===================================================\n";
    
    // Input data dari pengguna
    cout << "Masukkan jumlah data (maksimal " << MAX_SIZE << "): ";
    cin >> jumlah;
    
    // Validasi jumlah data
    if (jumlah <= 0 || jumlah > MAX_SIZE) {
        cout << "Jumlah data tidak valid!\n";
        return 1;
    }
    
    cout << "Masukkan " << jumlah << " angka:\n";
    for (int i = 0; i < jumlah; i++) {
        cout << "Data ke-" << (i + 1) << ": ";
        cin >> data[i];
    }
    
    // Salin data untuk kedua algoritma
    for (int i = 0; i < jumlah; i++) {
        dataBubble[i] = data[i];
        dataSelection[i] = data[i];
    }
    
    cout << "\n" << string(50, '=') << endl;
    
    // Tampilkan data sebelum diurutkan
    tampilkanArray(data, jumlah, "Data sebelum diurutkan");
    
    cout << "\n" << string(50, '=') << endl;
    cout << "HASIL BUBBLE SORT:\n";
    cout << string(50, '=') << endl;
    
    // Proses Bubble Sort
    int langkahBubble = bubbleSort(dataBubble, jumlah);
    tampilkanArray(dataBubble, jumlah, "Data setelah diurutkan (Ascending)");
    cout << "Jumlah langkah/perbandingan: " << langkahBubble << endl;
    
    cout << "\n" << string(50, '=') << endl;
    cout << "HASIL SELECTION SORT:\n";
    cout << string(50, '=') << endl;
    
    // Proses Selection Sort
    int langkahSelection = selectionSort(dataSelection, jumlah);
    tampilkanArray(dataSelection, jumlah, "Data setelah diurutkan (Ascending)");
    cout << "Jumlah langkah/perbandingan: " << langkahSelection << endl;
    
    cout << "\n" << string(50, '=') << endl;
    cout << "PERBANDINGAN DAN KESIMPULAN:\n";
    cout << string(50, '=') << endl;
    
    // Bandingkan kedua algoritma
    cout << "Bubble Sort    : " << langkahBubble << " langkah\n";
    cout << "Selection Sort : " << langkahSelection << " langkah\n";
    cout << endl;
    
    if (langkahBubble < langkahSelection) {
        cout << "KESIMPULAN: Bubble Sort lebih efisien untuk data ini.\n";
    } else if (langkahBubble > langkahSelection) {
        cout << "KESIMPULAN: Selection Sort lebih efisien untuk data ini.\n";
    } else {
        cout << "KESIMPULAN: Kedua algoritma memiliki efisiensi yang sama untuk data ini.\n";
    }
    
    cout << "\nPenjelasan:\n";
    cout << "- Bubble Sort: Baik untuk data yang hampir terurut, tetapi lambat untuk data acak\n";
    cout << "- Selection Sort: Konsisten dalam performa, selalu O(n²) comparisons\n";
    cout << "- Keduanya memiliki kompleksitas waktu O(n²) untuk kasus terburuk\n";
    
    return 0;
}