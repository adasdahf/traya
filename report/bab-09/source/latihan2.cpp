#include <iostream>

using namespace std;

int main() {
    int array[5];

    // Membuat array dengan ukuran 5
    // Mengisi array dengan nilai 1 hingga 5
    // menggunakan perulangan
    
    for (int i = 0; i < 5; i++) {
        array[i] = i + 1;
    }

    // Menampilkan isi array (opsional)
    cout << "Isi array: ";
    for (int i = 0; i < 5; i++) {
        cout << array[i] << " ";
    }

    cout << endl;

    return 0;
}