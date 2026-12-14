#include <cstdlib>
#include <iostream>

using namespace std;

void sayHello(int n);

int main() {
    sayHello(1);

    return 0;
}

void sayHello(int n) {
    for (int m = 0; m < n; m++) {
        cout << "Helloo : \n ";
    }

}