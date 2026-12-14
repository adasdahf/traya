// Konversi Bilangan Desimal --> Biner
// Dengan Rekursif
#include <iostream>

using namespace std;

// Fungsi rekursif untuk konversi ke biner
void konversiBiner(int n) {
    if (n == 0) return;

    konversiBiner(n / 2); // rekursi ke bilangan lebih kecil
    cout << n % 2;        // cetak bit dari bawah ke atas
}

int main() {
    int angka;

    cout << "Masukkan bilangan desimal: ";
    cin >> angka;

    cout << "Biner dari " << angka << " adalah: ";
    if (angka == 0) {
        cout << 0;
    } else {
        konversiBiner(angka);
    }

    cout << endl;
    return 0;
}