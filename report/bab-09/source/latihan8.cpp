#include <iostream>
#include <cstdlib>
#include <conio.h>

using namespace std;

int main() {
    int index, nilai[10], no;

    cout << "Input nilai 10 Mahasiswa : \n";
    for (index = 0; index < 10; index++) {
        no = index + 1;
        cout << " Mahasiswa " << no << " : ";
        cin >> nilai[index];
    }

    cout << "Nilai Mahasiswa yang telah diinput \n";
    for (index = 0; index < 10; index++) {
        cout << nilai[index] << " ";
    }

    cout << endl;
    
    getch();

    return 0;

}