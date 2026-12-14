#include <iostream>

using namespace std;

int U[] = {1, 1, 1, 1};
int V[] = {2, 2, 2, 2};
int W[4];

int main() {

    for (int i = 0; i < 4; i++) {

        W[i] = U[i] + V[i]; // Penjumlahan vektor

        cout << W[i] << " ";
        
    }

    cout << endl;
    return 0;

}