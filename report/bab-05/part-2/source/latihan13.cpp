#include <iostream>
#include <stdio.h>
using namespace std;

int main(int argc, char** argv) {
    printf ("==>> Estu Sindu |MK Algoritma & Pemrograman | Uhamka <<==\n\n");
    int a = 14, b = 7, c = 2, d = 3;
    printf ("sisa bagi a dan b = %d\n", a % b);
    printf ("pengurangan a dan b = %d\n", a - b);
    printf ("penjumlahan a dan b = %d\n", a + b);
    printf ("pembagian a dan b = %d\n", a / b);
    printf ("hasil 1 = %d\n", a / d * d + a % d);
    printf ("hasil 2 = %d\n", a % d / d * a - c);
    system ("PAUSE");
    return 0;
}