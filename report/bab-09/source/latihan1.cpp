#include <iostream>

using namespace std;

void ubah(int x[]);

int main() {
    int ujian[] = {90, 95, 78, 85};

    ubah(ujian);

    cout << " Elemen kedua dan array ujian adalah " << ujian[1] << endl;

    return 0;
}

void ubah(int x[]) {
    x[1] = 100;
    
}