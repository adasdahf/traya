#include <iostream>
#include <stdio.h>
#include <conio.h>
// Maximum Selection Ascending Program
// Using C++ prograrmning
// by : (Estu)

using namespace std;

int v_SelAsc(int A[], int N);
int v_Tukar(int *P, int *M);

int main(int argc, char *argv[]) {
    int L[8];
    int i, N;

    // input data array
    printf("==================================\n");
    printf("Maximum Selection Ascending Program\n");
    printf("==================================\n");
    printf("Banyak Data (MAX 8): ");
    scanf("%i", &N);

    for (i = 0; i < N; i++) {
        printf("Data ke-%i : ", i + 1);
        scanf("%i", &L[i]); // end Loop i
    }

    // memanggil procedure v_seLAsc
    v_SelAsc(L, N);

    // menampilkan kembali data array
    printf("\nData Terurut : \n");
    for (i = 0; i < N; i++) {
        printf("%8i ", L[i]); // end Loop i
    }

    getche();
}

int v_SelAsc(int A[8], int N) {
    int maks, k, j, temp;

    for (k = (N - 1); k >= 0; k--) {
        maks = 0;
        for (j = 0; j <= k; j++) {
            if (A[j] > A[maks]) {
                maks = j;
            } // endif
        } // end Loop j
        v_Tukar(&A[k], &A[maks]);
    } // end Loop k
} // end procedure v_SelAsc

int v_Tukar(int *P, int *M) {
    int temp;
    temp = *P;
    *P = *M;
    *M = temp;
} // end procedure v_Tukar