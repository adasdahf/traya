#include <iostream>
using namespace std;

void ganjilgenap(char x, int y) {
    for (int i = 0; i < y; i++) {
        if (y % 2 == 0) {
            x = '*';
        } else {
            x = '#';
        }
        cout << x;
    }
    cout << endl;
}

int main() {
    int y;
    char x;
    cout << "Masukkan bilangan : ";
    cin >> y;
    ganjilgenap(x, y);
    system("pause");
    return 0;
}