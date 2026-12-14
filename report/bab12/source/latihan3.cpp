#include <iostream>
#include <conio.h>

using namespace std;

int main() {
    struct data_tanggal {
        int tanggal;
        int bulan;
        int tahun;
    };

    struct data_rekan {
        char nama[21];
        struct data_tanggal tgl_lahir;
    };

    struct data_rekan info[100];
    char tombol;
    int i, jumlah = 0;

    cout << "DATA REKAN-REKAN : " << endl;
    do {
        cout << "Nama   : ";
        cin >> info[jumlah].nama;
        // cin.getline(info_rekan.nama, sizeof(info_rekan.nama));

        cout << "Tanggal Lahir  : ";
        cin >> info[jumlah].tgl_lahir.tanggal;
        cout << "Bulan   Lahir  : ";
        cin >> info[jumlah].tgl_lahir.bulan;
        cout << "Tahun   Lahir  : ";
        cin >> info[jumlah].tgl_lahir.tahun;

        jumlah++;

        cout << "Mau memasukkan data lagi [y/t] ? ";
        tombol = getch();
        cout << endl;
    } while (tombol == 'y');

    cout << "\n**************************************";
    cout << "\nData Rekan : NAMA - TANGGAL LAHIR" << endl;
    cout << "\n**************************************";
    cout << endl;

    for (i = 0; i < jumlah; i++) {
        cout << info[i].nama << " - " << info[i].tgl_lahir.tanggal << "-"
             << info[i].tgl_lahir.bulan << "-"
             << info[i].tgl_lahir.tahun << endl;
    }

    return 0;
}