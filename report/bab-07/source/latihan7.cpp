#include <iostream>

#include <cstdlib>

using namespace std;

int main() {

    int i ;

    for (i = 0; i < 10; i++) {

    if (i == 4) 
    continue;

    cout << "Bilangan " << i << endl;

    if (i == 6) 
    break;

    }

    return 0;
}