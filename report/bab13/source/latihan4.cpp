#include <iostream>
#include <stdio.h>
#include <conio.h>
// Maximum Selection Descending Program
// Using C++ prograrmning
// by : (Estu)

using namespace std;

int v_SelDesc(int A[5], int N);
int v_Tukar(int *P, int *M);

int main(int argc, char *argv[]) {
    int L[5];
    int i, N;

    // input data array
    printf("==================================\n");
    printf("Maximum Selection Descending Program\n");
    printf("==================================\n");
    printf("Banyak Data (Max8): ");
    scanf("%i", &N);

    for (i = 0; i < N; i++) {
        printf("Data ke-%i : ", i + 1);
        scanf("%i", &L[i]); // end Loop i
    }

    // memanggil procedure v_seLDesc
    v_SelDesc(L, N);

    // menampilkan kembali data array
    printf("\nData Terurut : \n");
    for (i = 0; i < N; i++) {
        printf("%5i ", L[i]); // end Loop i
    }

    printf("\n Tekan Enter.....\n");
    getche();
}

int v_SelDesc(int A[5], int N) {
    int maks, k, j, temp;

    for (k = 0; k <= (N - 2); k++) { // cari elemen Maksimum
        maks = k;
        for (j = (k + 1); j <= (N - 1); j++) {
            if (A[j] > A[maks]) {
                maks = j;
            } // end if
        } // end Loop j
        v_Tukar(&A[k], &A[maks]);
    } // end Loop k
} // end procedure v_SelDesc

int v_Tukar(int *P, int *M) {
    int temp;
    temp = *P;
    *P = *M;
    *M = temp;
} // end procedure v_Tukar