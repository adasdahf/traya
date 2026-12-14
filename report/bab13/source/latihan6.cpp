#include <iostream>
#include <conio.h> // Untuk getche(), biasa di Turbo C++

using namespace std;

// Deklarasi fungsi
void v_SelDesc(int A[], int N);
void v_Tukar(int *P, int *Q);

int main() {
    int L[8]; // Maksimum 8 data
    int N, i;

    // Input
    cout << "==================================\n";
    cout << "Minimum Selection Sort - Descending Order\n";
    cout << "==================================\n";
    cout << "Banyak Data (Max 8): ";
    cin >> N;

    if (N < 1 || N > 8) {
        cout << "Jumlah data tidak valid. Harus antara 1 hingga 8.\n";
        return 1;
    }

    for (i = 0; i < N; i++) {
        cout << "Data ke-" << i + 1 << " : ";
        cin >> L[i];
    }

    // Panggil fungsi pengurutan
    v_SelDesc(L, N);

    // Tampilkan hasil
    cout << "\nData Terurut (Descending):\n";
    for (i = 0; i < N; i++) {
        cout << L[i] << " ";
    }

    cout << "\nTekan Enter untuk keluar...";
    getche(); // Tunggu input sebelum keluar (khusus Turbo C++)
    return 0;
}

// Fungsi Selection Sort (Descending - Minimum Style)
void v_SelDesc(int A[], int N) {
    int minIdx, i, j;

    for (i = 0; i < N - 1; i++) {
        minIdx = i;
        for (j = i + 1; j < N; j++) {
            // Untuk descending, cari elemen TERKECIL di bagian kanan
            if (A[j] < A[minIdx]) {
                minIdx = j;
            }
        }
        // Tukar elemen terkecil ke posisi paling kanan
        v_Tukar(&A[minIdx], &A[N - 1 - i]);
    }
}

// Fungsi penukar elemen
void v_Tukar(int *P, int *Q) {
    int temp = *P; // baris ini terpotong di foto modul (baris 52)
    *P = *Q;
    *Q = temp;
}