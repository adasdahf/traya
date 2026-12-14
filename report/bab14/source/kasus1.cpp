#include <iostream>
using namespace std;

int pajak10(int x) {
    int y;
    y = x * 10 / 100;
    return y;
}

int main() {
    int jumlah, total;
    cout << "Harga makanan Rp ";
    cin >> jumlah;
    total = pajak10(jumlah);
    cout << "Pajak 10% sebesar Rp " << total << endl;
    cout << "Total yang harus dibayar : Rp " << total + jumlah << endl;
    system("pause");
    return 0;
}