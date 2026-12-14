#include <iostream> // Untuk cout dan cin
#include <cstdlib> // Untuk EXIT_SUCCESS dan system()

using namespace std;

int main() {
	string nama;
	// Meminta input dari user
	cout << "Masukan nama anda:";
	
	// Menggunakan getline agar bisa menangkap nama lengkap
	getline (cin, nama);
	
	// Menyapa user
	cout << "Hai, selamat datang " << nama << " di Fakultas Teknik Industri dan Informatika Uhamka." << endl;

}
