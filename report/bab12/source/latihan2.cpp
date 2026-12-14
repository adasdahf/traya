#include <iostream>
#include <conio.h>

using namespace std;

int main() {
    int i, n;

    struct data_tanggal {
        int tanggal;
        int bulan;
        int tahun;
    };

    struct data_rekan {
        char nama[30];
        struct data_tanggal tgl_lahir;
    } info_rekan;

    cout << "Nama Lengkap   : ";
    cin.getline(info_rekan.nama, sizeof(info_rekan.nama));

    cout << "Tanggal Lahir  : ";
    cin >> info_rekan.tgl_lahir.tanggal;
    cout << "Bulan   Lahir  : ";
    cin >> info_rekan.tgl_lahir.bulan;
    cout << "Tahun   Lahir  : ";
    cin >> info_rekan.tgl_lahir.tahun;

    cout << endl;
    cout << "Data yang Anda Masukan";
    cout << "\n***********************";
    cout << "\nNama lengkap   : " << info_rekan.nama << endl;
    cout << "Tanggal Lahir  : " << info_rekan.tgl_lahir.tanggal << "-"
         << info_rekan.tgl_lahir.bulan << "-"
         << info_rekan.tgl_lahir.tahun;

    return 0;
}