#include <iostream>
#include <string>
#include <limits>

using namespace std;

struct Laporan {
    string nama;
    string lokasi;
    string fasilitas;
    string keterangan;
    string status;
};

int main() {

    Laporan data[100];
    int jumlah = 0;
    int pilihan, nomor, statusBaru;

    do {
        cout << "\n============================\n";
        cout << "       KAMPUSCARE\n";
        cout << "============================\n";
        cout << "1. Buat Laporan\n";
        cout << "2. Lihat Laporan\n";
        cout << "3. Ubah Status Laporan\n";
        cout << "4. Keluar\n";
        cout << "Pilih Menu: ";
        cin >> pilihan;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (pilihan) {

        case 1:
            if (jumlah >= 100) {
                cout << "Penyimpanan laporan penuh!\n";
                break;
            }

            cout << "\n=== BUAT LAPORAN ===\n";

            cout << "Nama Pelapor: ";
            getline(cin, data[jumlah].nama);

            cout << "Lokasi Kerusakan: ";
            getline(cin, data[jumlah].lokasi);

            cout << "Jenis Fasilitas: ";
            getline(cin, data[jumlah].fasilitas);

            cout << "Keterangan Kerusakan: ";
            getline(cin, data[jumlah].keterangan);

            data[jumlah].status = "Belum diproses";

            jumlah++;

            cout << "\nLaporan berhasil disimpan!\n";
            break;

        case 2:
            cout << "\n=== DAFTAR LAPORAN ===\n";

            if (jumlah == 0) {
                cout << "Belum ada laporan.\n";
            }

            for (int i = 0; i < jumlah; i++) {
                cout << "\nNomor Laporan: " << i + 1 << endl;
                cout << "Nama: " << data[i].nama << endl;
                cout << "Lokasi: " << data[i].lokasi << endl;
                cout << "Fasilitas: " << data[i].fasilitas << endl;
                cout << "Keterangan: "
                     << data[i].keterangan << endl;
                cout << "Status: " << data[i].status << endl;
            }

            break;

        case 3:
            cout << "\n=== UBAH STATUS LAPORAN ===\n";

            if (jumlah == 0) {
                cout << "Belum ada laporan.\n";
                break;
            }

            cout << "Masukkan Nomor Laporan: ";
            cin >> nomor;

            if (nomor >= 1 && nomor <= jumlah) {

                cout << "1. Sedang diproses\n";
                cout << "2. Selesai\n";
                cout << "Pilih Status: ";
                cin >> statusBaru;

                if (statusBaru == 1) {
                    data[nomor - 1].status = "Sedang diproses";
                    cout << "Status berhasil diubah!\n";
                }
                else if (statusBaru == 2) {
                    data[nomor - 1].status = "Selesai";
                    cout << "Status berhasil diubah!\n";
                }
                else {
                    cout << "Pilihan status salah!\n";
                }
            }
            else {
                cout << "Nomor laporan tidak ditemukan!\n";
            }

            break;

        case 4:
            cout << "\nTerima kasih telah menggunakan KampusCare!\n";
            break;

        default:
            cout << "\nPilihan tidak tersedia!\n";
        }

    } while (pilihan != 4);

    return 0;
}