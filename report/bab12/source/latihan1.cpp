#include <iostream>
#include <conio.h>

using namespace std;

int main() {
    char nama[25];

    struct data_tanggal {
        int tanggal;
        int bulan;
        int tahun;
    } tgl_lahir;

    cout << "Nama Anda      : ";
    cin.getline(nama, sizeof(nama));

    cout << "Tanggal Lahir  : ";
    cin >> tgl_lahir.tanggal;
    cout << "Bulan   Lahir  : ";
    cin >> tgl_lahir.bulan;
    cout << "Tahun   Lahir  : ";
    cin >> tgl_lahir.tahun;

    cout << "Nama lengkap   : " << nama << endl;
    cout << "Tanggal Lahir  : " << tgl_lahir.tanggal << "-"
         << tgl_lahir.bulan << "-"
         << tgl_lahir.tahun;

    return 0;
}