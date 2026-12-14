#include <iostream>

#include <cstdlib>

using namespace std;

int main() {

    int x;
    for (x = 7; x <= 25; x +=2) {

    if (x == 15)
    continue;

    printf("%4d\n", x);

    }

    printf("\n");

    return 0;
}