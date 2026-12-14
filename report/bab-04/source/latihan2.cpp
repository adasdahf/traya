#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
    const float phi = 3.14;
    float jari_jari, luas, keliling;

    jari_jari = 7.0;

    luas = 0.5 * phi * jari_jari * jari_jari;

    keliling = 2 * phi * phi * jari_jari;

    cout << "Luas Lingkaran = " << luas << endl;
    cout << "Keliling lingkaran = " << keliling << endl;

    system("PAUSE");
    return 0;
}