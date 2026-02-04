#include <iostream>
using namespace std;

// Fungsi untuk menggabungkan dua subarray
void merge(int arr[], int left, int mid, int right) {
    int n1 = mid - left + 1; // panjang subarray kiri
    int n2 = right - mid;    // panjang subarray kanan

    // Membuat array sementara
    int L[n1], R[n2];

    // Menyalin data ke array sementara
    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    // Menggabungkan kembali array L[] dan R[]
    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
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

// Fungsi rekursif untuk merge sort
void mergeSort(int arr[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        // Membagi array menjadi dua bagian
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);

        // Menggabungkan kedua bagian
        merge(arr, left, mid, right);
    }
}

int main() {
    int n;
    cout << "Masukkan jumlah elemen: ";
    cin >> n;

    int arr[n];
    cout << endl;

    // Input satu per satu
    for (int i = 0; i < n; i++) {
        cout << "Masukkan elemen ke-" << i + 1 << ": ";
        cin >> arr[i];
    }

    cout << "\nArray sebelum diurutkan: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    // Proses pengurutan
    mergeSort(arr, 0, n - 1);

    cout << "\nArray setelah diurutkan (ascending): ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}