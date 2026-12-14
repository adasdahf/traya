// Program transfer by reference
#include <cstdlib>
#include <iostream>

using namespace std;

int Tambah(int &x);
// x diberi & untuk referensi
// sehingga nilai a akan selalu mengikuti nilai x
// karena var a & x berada dalam 1 alamat memori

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

int Tambah(int &x) {
    cout << "x awal = " << x << endl;
    x = x + 2;
    cout << "x akhir = " << x << endl;

    return x;
}