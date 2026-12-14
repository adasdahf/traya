#include <iostream>
#include <string> // Untuk std::string
#include <cstdlib> // Untuk system()

using namespace std;

int main() {
	string nama;
	string kampus;
	string kartunama;
	
	// Input dari pengguna
	cout << "Masukan nama anda: " 
	// Agar bisa input nama dengan spasi
	getline(cin, nama);
	
	cout << "Masukan nama kampus: "
	// Bisa input nama kampus dengan spasi
	getline(cin, kampus);

	// Menggabungkan string
	kartuNama = "Nama: " + nama + " | Kampus: " + kampus;
	
	// Menampilkan hasil 
	cout << "\n=== Kartu Nama ===\n";
	cout << kartuNama << endl;
	cout << "Jumlah Karakter: " <<kartuNama.length() << endl;
	
	system("PAUSE"); // Untuk jeda
	
	return 0;
}
