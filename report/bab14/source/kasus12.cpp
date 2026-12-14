// Program MENU POLA BINTANG
#include <iostream>
using namespace std;

// Fungsi Segitiga Sama Kaki
void cetakSegitiga(int tinggi) {
    for (int i = 1; i <= tinggi; i++) {
        for (int j = tinggi; j > i; j--) cout << " ";
        for (int k = 1; k <= 2 * i - 1; k++) cout << "*";
        cout << endl;
    }
}

// Fungsi Layang-Layang
void cetakLayangLayang(int tinggi) {
    for (int i = 1; i <= tinggi; i++) {
        for (int j = tinggi; j > i; j--) cout << " ";
        for (int k = 1; k <= 2 * i - 1; k++) cout << "*";
        cout << endl;
    }
    for (int i = tinggi - 1; i >= 1; i--) {
        for (int j = tinggi; j > i; j--) cout << " ";
        for (int k = 1; k <= 2 * i - 1; k++) cout << "*";
        cout << endl;
    }
}

// Fungsi Love
void cetakLove(int ukuran) {
    for (int i = ukuran / 2; i <= ukuran; i += 2) {
        for (int j = 1; j < ukuran - i; j += 2) cout << " ";
        for (int j = 1; j <= i; j++) cout << "*";
        for (int j = 1; j <= ukuran - i; j++) cout << " ";
        for (int j = 1; j <= i; j++) cout << "*";
        cout << endl;
    }
    for (int i = ukuran; i >= 1; i--) {
        for (int j = ukuran - i; j > 0; j--) cout << " ";
        for (int j = 1; j <= (i * 2) - 1; j++) cout << "*";
        cout << endl;
    }
}

// Fungsi Kotak
void cetakKotak(int sisi) {
    for (int i = 0; i < sisi; i++) {
        for (int j = 0; j < sisi; j++) cout << "* ";
        cout << endl;
    }
}

// Fungsi Trapesium
void cetakTrapesium(int tinggi, int alas) {
    for (int i = 0; i < tinggi; i++) {
        for (int j = 0; j < i; j++) cout << " ";
        for (int k = 0; k < alas - 2 * i; k++) cout << "*";
        cout << endl;
    }
}

// Program utama
int main() {
    int pilihan;
    char ulang;
    do {
        system("CLS");
        cout << "=== MENU POLA BINTANG ===\n";
        cout << "1. Segitiga Sama Kaki\n";
        cout << "2. Layang-Layang\n";
        cout << "3. Love / Hati\n";
        cout << "4. Kotak\n";
        cout << "5. Trapesium\n";
        cout << "6. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        int tinggi, ukuran, sisi, alas;
        switch (pilihan) {
            case 1:
                cout << "\nMasukkan tinggi segitiga: ";
                cin >> tinggi;
                cetakSegitiga(tinggi);
                break;
            case 2:
                cout << "\nMasukkan tinggi layang-layang: ";
                cin >> tinggi;
                cetakLayangLayang(tinggi);
                break;
            case 3:
                cout << "\nMasukkan ukuran love (>=10): ";
                cin >> ukuran;
                cetakLove(ukuran);
                break;
            case 4:
                cout << "\nMasukkan sisi kotak: ";
                cin >> sisi;
                cetakKotak(sisi);
                break;
            case 5:
                cout << "\nMasukkan tinggi trapesium: ";
                cin >> tinggi;
                cout << "Masukkan alas bawah (ganjil): ";
                cin >> alas;
                cetakTrapesium(tinggi, alas);
                break;
            case 6:
                cout << "\nTerima kasih!\n";
                return 0;
            default:
                cout << "Menu tidak valid!\n";
        }

        cout << "\nUlangi? (y/n): ";
        cin >> ulang;
    } while (ulang == 'y' || ulang == 'Y');

    return 0;
}