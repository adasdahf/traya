// latihan 6.d --> Pola Hati berwarna
#include <iostream>
#include <cmath>
#include <windows.h> // Untuk SetConsoleTextAttribute

using namespace std;

// Fungsi untuk atur warna teks di Windows Console
void setColor(int warna) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), warna);
}

// Fungsi rekursif mencetak pola heart
void cetakHeart(float x, float y, float maxX, float stepX, float stepY, int warna) {
    if (y < -1.5) return;

    if (x > 1.5) {
        cout << endl;
        cetakHeart(-1.5, y - stepY, maxX, stepX, stepY, warna);
        return;
    }

    float a = x * x + y * y - 1;
    if (a * a * a - x * x * y * y * y <= 0.0) {
        setColor(warna);
        cout << "*";
    } else {
        setColor(7); // putih (default)
        cout << " ";
    }

    cetakHeart(x + stepX, y, maxX, stepX, stepY, warna);
}

int main() {
    int warna;

    cout << "Masukkan kode warna (1-15): ";
    cin >> warna;

    cout << "\nPola Hati Berwarna (kode warna " << warna << "):\n" << endl;
    cetakHeart(-1.5, 1.5, 1.5, 0.05, 0.1, warna);

    // Kembalikan ke warna default
    setColor(7);
    cout << endl;

    return 0;
}