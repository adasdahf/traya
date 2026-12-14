#include <iostream>

using namespace std;

int main() {
    int m = 5, n;

    n = m++, n;

    cout << " m = " << m << m << " n = " << n << endl;
    cout << ++m << " " << ++m << " " << endl;

    system("pause");

    return 0;
}