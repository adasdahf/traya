#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>

using namespace std;
// Struktur untuk menyimpan data siswa
struct Siswa {
	string nama;
	string smu;
};

int main() {
	
	int jumlah;
	vector<Siswa> daftarSiswa;
	
	cout << "Masukan jumlah siswa: ";
	cin >> jumlah;
	
	// Membersihkan newline setelah cin
	cin.ignore();
	
	for (int i = 0; i < jumlah; i++) {
		Siswa s;
		cout << "\nData siswa ke-" << (i + 1) << endl;
		cout << "Nama lengkap: "; getline(cin, s.nama);
		cout << "Asal SMU: "; getline(cin, s.smu);
		daftarSiswa.push_back(s);
		
	}
	
	// Tampilkan hasil
	cout << "\n=== Daftar Siswa FTII UHAMKA ===\n";
	for (size_t i = 0; i < daftarSiswa.size(); ++i) {
		cout << i + 1 << ". Nama: " << daftarSiswa[i].nama << " | SMU: " << daftarSiswa[i].smu << endl;
	}
	
	cout << "\nTotal siswa: " << daftarSiswa.size() << endl;
	return 0;
}
