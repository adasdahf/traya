// Contoh Penggunaan if

#include <iostream>

using namespace std;

int main() {

    int usia;
    cout << "Berapa Usia Anda : ";
    cin >> usia;

    if (usia >= 17) {
        cout << "Anda diperkenankan menonton" << endl;
    } else {
        cout << "Anda tidak diperkenankan menonton" << endl;
    }

    return 0;
}