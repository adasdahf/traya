#include <iostream>

using namespace std;

int main() {
    int tahun, kode, mahasiswa[3][3];

    mahasiswa[0][0] = 50;
    mahasiswa[0][1] = 55;
    mahasiswa[0][2] = 45;

    mahasiswa[1][0] = 48;
    mahasiswa[1][1] = 56;
    mahasiswa[1][2] = 60;

    mahasiswa[2][0] = 102;
    mahasiswa[2][1] = 114;
    mahasiswa[2][2] = 124;

    cout << "Kode konsentrasi program studi : " << endl;
    cout << "1 = TKJ, 2 = TMJ, 3 = TI " << endl;
    cout << "Silahkan input kode prodi : ";
    cin >> kode;

    cout << "Input Tahun Masuk (2011..2013) : ";
    cin >> tahun;

    cout << "Jumlah mahasiswa : " << mahasiswa[kode - 1][tahun - 2011] << endl;
    cout << endl;
    
    return 0;
}