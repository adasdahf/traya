#include <iostream>
#include <conio.h> // Hanya dibutuhkan untuk getche()

using namespace std;

// Deklarasi fungsi
void v_SelAsc(int A[], int N);
void v_Tukar(int *P, int *M);

int main() {
    int L[8]; // Maksimal 8 data
    int i, N;

    // Input data array
    cout << "==================================\n";
    cout << "Minimum Selection Ascending Program\n";
    cout << "==================================\n";
    cout << "Banyak Data (Max 8): ";
    cin >> N;

    if (N > 8 || N < 1) {
        cout << "Jumlah data tidak valid. Harus antara 1 sampai 8.\n";
        return 1;
    }

    for (i = 0; i < N; i++) {
        cout << "Data ke-" << i + 1 << " : ";
        cin >> L[i];
    }

    // Panggil prosedur v_SelAsc (minimum selection sort)
    v_SelAsc(L, N);

    // Tampilkan data terurut
    cout << "\nData Terurut (Ascending):\n";
    for (i = 0; i < N; i++) {
        cout << L[i] << " ";
    }

    cout << "\nTekan Enter untuk keluar...";
    getche(); // Hanya bekerja di Turbo C++ / compiler lama
    return 0;
}

// Fungsi untuk mengurutkan array secara ascending
void v_SelAsc(int A[], int N) {
    int min, k, j;

    for (k = 0; k <= N - 2; k++) {
        min = k;
        for (j = k + 1; j < N; j++) {
            if (A[j] < A[min]) {
                min = j;
            }
        }
        v_Tukar(&A[k], &A[min]);
    }
}

// Fungsi untuk menukar dua elemen
void v_Tukar(int *P, int *M) {
    int temp = *P;
    *P = *M;
    *M = temp;
}