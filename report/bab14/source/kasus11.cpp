// Tulisan 1 LOVE PALESTINA
#include <iostream>
using namespace std;

void cetakI() {
    // Huruf "I"
    cout << " ******* " << endl;
    for (int i = 0; i < 6; i++)
        cout << "    *    " << endl;
    cout << " ******* " << endl << endl;
}

void cetakLove() {
    // Love shape
    int n = 6;
    for (int i = n / 2; i <= n; i += 2) {
        for (int j = 1; j < n - i; j += 2)
            cout << " ";
        for (int j = 1; j <= i; j++)
            cout << "*";
        for (int j = 1; j <= n - i; j++)
            cout << " ";
        for (int j = 1; j <= i; j++)
            cout << "*";
        cout << endl;
    }
    for (int i = n; i >= 1; i--) {
        for (int j = i; j < n; j++)
            cout << " ";
        for (int j = 1; j <= (i * 2) - 1; j++)
            cout << "*";
        cout << endl;
    }
    cout << endl;
}

void cetakPalestina() {
    // Tulisan "PALESTINA" dari bintang
    cout << "******* ****** *       ***** ***** ******* ***** *   * ****** " << endl;
    cout << "*     * *    * *       *     *        *      *   **  * *    * " << endl;
    cout << "******* ****** *       ***** *****    *      *   * * * ****** " << endl;
    cout << "*       *    * *       *         *    *      *   *  ** *    * " << endl;
    cout << "*       *    * ******* ***** *****    *    ***** *   * *    *" << endl;
}

int main() {
    cetakI();         // Cetak huruf "I"
    cetakLove();      // Cetak bentuk hati
    cetakPalestina(); // Cetak tulisan PALESTINA
    return 0;
}