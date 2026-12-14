#include <iostream>
#include <conio.h>
using namespace std;

main() {
    char nama[20], status;
    int anak, anak3, anak4, tunj_anak, tunjangan, gaji, tot_gaji;

    cout << "==================================================\n";
    cout << "**************GAJI PEGAWAI UHAMKA*************" << endl;
    cout << "==================================================\n";
    cout << "Nama \t\t\t\t: ";
    cin >> nama;
    cout << "Gaji Pokok \t\t\t: Rp. ";
    cin >> gaji;
    cout << "Status [B]elum Menikah /[M]enikah\t: ";
    cin >> status;

    if (status == 'M') {
        tunjangan = (gaji * 5) / 100;
        cout << "Tunjangan Istri/Suami \t\t: Rp. " << tunjangan << endl;
        cout << "Jumlah Anak \t\t\t: ";
        cin >> anak;

        if (anak <= 3) {
            tunj_anak = ((2 * gaji) / 100) * anak;
            cout << "Tunjangan Anak \t\t\t: Rp. " << tunj_anak << endl;
        } else if (anak >= 4) {
            anak3 = ((2 * gaji) / 100) * 3;
            anak4 = (3 * gaji / 100) * (anak - 3);
            tunj_anak = anak3 + anak4;
            cout << "Tunjangan Anak \t\t\t: Rp. " << tunj_anak << endl;
        }
    } else if (status == 'B') {
        cout << "Tidak Mendapat Tunjangan";
    }

    tot_gaji = gaji + tunjangan + tunj_anak;
    cout << "==================================================\n";
    cout << "TOTAL GAJI \t\t\t: Rp. " << tot_gaji << endl;
    cout << "==================================================";
    getch();
}