#include <cstdlib>
#include <iostream>
#include <stdio.h>
#include <conio.h>
using namespace std;

int main(int argc, char *argv[]) {
    char nim[15], nama[20], alamat[15], notelp[15], citacita[40];
    cout << "\tBIODATA SAYA\n";
    cout << "Nim       :"; cin >> nim;
    cout << "Nama      :"; cin >> nama;
    cout << "Alamat    :"; cin >> alamat;
    cout << "No Telp   :"; cin >> notelp;
    cout << "Cita-cita :"; cin >> citacita;
    cout << endl;

    cout << "\tBIODATA SAYA\n";
    cout << "\nNim saya adalah " << nim
         << "\nAtas Nama " << nama
         << "\nDengan Alamat tinggal di " << alamat
         << "\nNo Telp saya " << notelp
         << "\nDan saya bercita-cita ingin menjadi " << citacita
         << "\nInilah sedikit Biodata Saya ";
    getch();
    system("PAUSE");
    return EXIT_SUCCESS;
}