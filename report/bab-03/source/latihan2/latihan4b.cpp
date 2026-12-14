#include <cstdlib> // Untuk EXIT_SUCCES dan system ()
#include <iostream> // Untuk cout
#include <conio.h> // Untuk getche()

using namespace std;

int main() {
	cout << "Hai, Selamat datang siswa baru di FTII UHAMKA." << endl;
	// Tunggu 1 karakter (tanpa enter)
	getche();
	
	// Menjeda agar tidak langsung keluar (khusus windows)
	system("PAUSE");
	
	return EXIT_SUCCESS;
}
