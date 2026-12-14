// latihan 6.b--> Segitiga Bintang Turun
#include <iostream>

using namespace std;

void cetakBintangTurun(int n) {
    if (n == 0) return;

    for (int i = 0; i < n; i++) {
        cout << "*";
    }
    cout << endl;

    cetakBintangTurun(n - 1);
}

int main() {
    int baris;

    cout << "Masukkan jumlah baris: ";
    cin >> baris;

    cetakBintangTurun(baris);
    return 0;
}