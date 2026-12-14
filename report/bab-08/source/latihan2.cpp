// Program transfer by value
#include <cstdlib>
#include <iostream>

using namespace std;

int Tambah(int x);

int main() {
    int a, hasil;

    cout << "Masukkan Bilangan : ";
    cin >> a;

    cout << "a awal = " << a << endl;
    hasil = Tambah(a);
    cout << "a akhir = " << a << endl;
    cout << "Hasil : " << hasil << "\n";
    
    return 0;
}

int Tambah(int x) {
    cout << "x awal = " << x << endl;
    x = x + 2;
    cout << "x akhir = " << x << endl;

    return x;
}