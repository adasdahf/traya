// Contoh 6.1: Segitiga Bintang Naik
#include <iostream>

using namespace std;

void cetakBintangNaik(int n, int i = 1) {
    if (i > n) return;

    for (int j = 1; j <= i; j++) {
        cout << "*";
    }
    cout << endl;

    cetakBintangNaik(n, i + 1);
}

int main() {
    int baris;

    cout << "Masukkan jumlah baris: ";
    cin >> baris;

    cetakBintangNaik(baris);
    return 0;
}