// Contoh Penggunaan if 2 kondisi kedua
#include <iostream>

using namespace std;

int main() {

    int usia;

    cout << "Berapa Usia Anda : ";
    cin >> usia;
    if (usia < 17) {
        cout << "Anda tidak diperkenankan menonton" << endl;
    }
    else {
        cout << "Selamat menonton" << endl;
    }

    return 0;

}