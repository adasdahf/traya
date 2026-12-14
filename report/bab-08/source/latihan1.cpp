// Program variabel lokal dan eksternal
#include <cstdlib>
#include <iostream>

using namespace std;

int data = 100; // variabel eksternal

void fungsi_satu(); // prototipe fungsi
void fungsi_dua();

int main() {
    int data = 200; // variabel lokal main

    fungsi_satu();
    fungsi_dua();

    cout << "Nilai data lokal main = " << data << endl;
    
    return 0;
}

void fungsi_satu() {
    int data = 300; // variabel lokal_satu
    cout << "Nilai data lokal satu = " << data << endl;
}

void fungsi_dua() {
    cout << "Nilai data eksternal = " << ::data << endl;
}