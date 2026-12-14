// Contoh dengan nested conditional
#include <iostream>

using namespace std;

int main() {

int m = 166;

    if (m > 1000) {
        cout << m << " Lebih Besar dari 1000 " << endl;
    } else {
        if (m > 100) {
            cout << m << " Lebih Besar dari 100 " << endl;
        }
        if (m > 10) {
            cout << m << " Lebih Besar dari 10 " << endl;
        }
    }

    return 0;
}