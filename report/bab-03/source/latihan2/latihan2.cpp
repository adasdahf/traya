// Penggunaan Library stdlib.h

#include <cstdlib>
#include <iostream>
#include <stdlib.h>
#include <string>

using namespace std;

int main() {
	
	string karakter = "1489izal";
	int nilai;
	
	// Menggunakan atoi() untuk mengkonversi string menjadi integer
	nilai = atoi(karakter.c_str());
	// Output Nilai setelah konversi: 1489
	cout << "Nilai setelah konversi: " << nilai << endl;
	// Contoh dengan string yang tidak dapat dikonversi
	karakter = "";
	nilai = atoi(karakter.c_str());
	//Output: Nilai setelah dikonversi (string tidak valid): 0
	cout << "Nilai setelah konversi (string tidak valid): " << nilai << endl;
	return 0;
}
