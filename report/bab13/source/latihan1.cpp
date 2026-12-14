// Bubble Sort Program
// by : Estu
#include <iostream>
#include <conio.h>

using namespace std;

int v_Bubble(int[], int N);

int main() {
    int L[5];
    int i, N;

    // input data array
    printf("==================================\n");
    printf("   ***Bubble Sort Program***   \n");
    printf("==================================\n");
    printf("Banyak Data (MAX 8)) : ");
    scanf("%i", &N);

    for (i = 0; i < N; i++) {
        printf("Data ke-%i : ", i + 1);
        scanf("%i", &L[i]); // end Loop i
    }

    // memanggil procedure v_selDesc
    v_Bubble(L, N);

    // menampilkan kembali data array
    printf("\n Output Data Array Terurut : \n");
    for (i = 0; i < N; i++) {
        printf("%3i", L[i]); // end Loop i
    }

    printf("\nTekan Enter........\n");
    getche();
} // end main program

int v_Bubble(int A[5], int N) {
    int a, b, temp;

    // proses sorting dengan bubble sort
    for (a = 0; a <= (N - 2); a++) {
        for (b = (N - 1); b >= (a + 1); b--) {
            if (A[b - 1] > A[b]) {
                temp = A[b - 1];
                A[b - 1] = A[b];
                A[b] = temp;
            } // end if
        } // end Loop j
    } // end Loop i
} // end procedure v_Bubble