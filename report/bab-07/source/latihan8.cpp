#include <iostream>

#include <cstdlib>

using namespace std;

int main() {

    cout << "Tes go to " << endl;

    goto selesai;

    cout << " Hai, saya kok tidak disapa" << endl; // Dilewati karena ada perintah goto

    selesai:

    cout << "Selesai....... " << endl;

    return 0;
}