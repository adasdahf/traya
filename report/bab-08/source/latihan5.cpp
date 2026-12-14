#include <iostream>
#include <cstdlib>

using namespace std;

long int pangkat(int x, int n);

int main() {
    int x, y;

    cout << " Menghitung x^y " << endl;
    cout << " x = ";
    cin >> x;
    cout << " y = ";
    cin >> y;

    cout << x << "^ " << y << " = " << pangkat(x, y) << endl;
    
    return 0;
}

long int pangkat(int x, int n) {
    if (n == 1) {
        return (x);
    } else {
        return (x * pangkat(x, n - 1));
    }

}