#include <iostream>
using namespace std;

int main() {
    int i, bil;
    float R, temp, n;
    cout << "Masukkan jumlah bilangan yang" << endl;
    cout << "dihitung rata ratanya : ";
    cin >> n;
    temp = 0;
    for (i = 1; i <= n; i++) {
        cout << "Masukkan Bilangan ke-" << i << " ";
        cin >> bil;
        temp = temp + bil;
    }
    R = temp / n;
    cout << "Rata-rata bilangan adalah ";
    cout << R << endl;
    system("pause");
    return 0;
}