#include <iostream>
#include <cstdlib>   // untuk rand() dan srand()
#include <ctime>     // untuk time()
using namespace std;

// Fungsi untuk menggabungkan dua subarray (ascending)
void merge(int arr[], int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int L[n1], R[n2];

    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {  // ascending
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    // Menyalin sisa elemen jika masih ada
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

// Fungsi rekursif untuk Merge Sort
void mergeSort(int arr[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);

        merge(arr, left, mid, right);
    }
}

int main() {
    const int n = 10;
    int arr[n];

    // Inisialisasi generator angka acak
    srand(time(0));

    // Menghasilkan 10 bilangan acak antara 1 dan 100
    cout << "Bilangan acak sebelum diurutkan: ";
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100 + 1; // angka 1–100
        cout << arr[i] << " ";
    }
    cout << endl;

    // Mengurutkan dengan Merge Sort
    mergeSort(arr, 0, n - 1);

    // Menampilkan hasil setelah diurutkan
    cout << "Bilangan setelah diurutkan (ascending): ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}