#include <iostream>
#include <conio.h>

using namespace std;

int cetak_tanggal(int tg, int bl, int th);

int main() {
    struct data_tanggal {
        int tanggal;
        int bulan;
        int tahun;
    } lahir;

    cout << "Tanggal Lahir  : ";
    cin >> lahir.tanggal;
    cout << "Bulan   Lahir  : ";
    cin >> lahir.bulan;
    cout << "Tahun   Lahir  : ";
    cin >> lahir.tahun;

    cetak_tanggal(lahir.tanggal, lahir.bulan, lahir.tahun);

    return 0;
}

int cetak_tanggal(int tg, int bl, int th) {
    static const char *nama_bulan[] = {
        "Kode bulan salah...!", "Januari", "Februari", "Maret", "April", "Mei",
        "Juni", "Juli", "Agustus", "September", "Oktober", "November", "Desember"
    };

    if (bl < 1 || bl > 12) {
        cout << "Kode bulan salah ...!";
    } else {
        cout << tg << "-" << nama_bulan[bl] << "-" << th << endl;
    }

    return 0;
}