#include <iostream>
#include <windows.h> // untuk system("color") di Windows
using namespace std;

int main() {
    int i, j;
    // Ubah warna teks jadi merah terang
    system("color 0C");
    int n = 6; // Ukuran dasar love

    // Bagian atas love (dua setengah lingkaran)
    for (i = n / 2; i <= n; i += 2) {
        // Spasi sebelum setengah kiri
        for (j = 1; j < n - i; j += 2)
            cout << " ";
        // Bintang setengah kiri
        for (j = 1; j <= i; j++)
            cout << "*";
        // Spasi tengah
        for (j = 1; j <= n - i; j++)
            cout << " ";
        // Bintang setengah kanan
        for (j = 1; j <= i; j++)
            cout << "*";
        cout << endl;
    }

    // Bagian bawah (segitiga menurun)
    for (i = n; i >= 1; i--) {
        // Spasi awal
        for (j = i; j < n; j++)
            cout << " ";
        // Bintang
        for (j = 1; j <= (i * 2) - 1; j++)
            cout << "*";
        cout << endl;
    }

    // Tulisan di bawah pola
    cout << endl << "   I LOVE PALESTINA" << endl;
    return 0;
}