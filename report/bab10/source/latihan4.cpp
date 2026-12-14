#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
    int A[3][5] = {
        {10, 20, 30, 40, 50},
        {13, 23, 33, 43, 53},
        {11, 22, 33, 44, 55}
    };

    int B[3][5] = {
        {10, 20, 30, 40, 50},
        {13, 23, 33, 43, 53},
        {11, 22, 33, 44, 55}
    };

    int C[3][5];
    int x, y;

    cout << "Matriks A : " << endl;
    cout << "Matriks A : " << endl;
    for (x = 0; x <= 2; x++) {
        for (y = 0; y <= 4; y++) { // Ubah y <= 2 menjadi y <= 4
            cout << A[x][y] << " ";
        }
        cout << endl;
    }

    cout << endl << "Matriks B : " << endl;
    for (x = 0; x <= 2; x++) {
        for (y = 0; y <= 4; y++) {
            cout << B[x][y] << " ";
        }
        cout << endl;
    }

    cout << endl << "Matriks Penjumlahan : " << endl;
    for (x = 0; x <= 2; x++) {
        for (y = 0; y <= 4; y++) {
            C[x][y] = A[x][y] + B[x][y];
            cout << A[x][y] << "+" << B[x][y] << "=" << C[x][y] << " ";
        }
        cout << endl;
    }

    cout << endl;

    return 0;
}