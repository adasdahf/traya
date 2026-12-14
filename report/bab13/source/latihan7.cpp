#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
#include <ctime>

using namespace std;

struct Data {
    string nama;
    int nilai;
};

// Prototipe
void inputData(Data data[], int &n);
void tampilkanData(Data data[], int n);
void tampilkanLangkah(Data data[], int n, int langkah);
void simpanKeFile(Data data[], int n, double durasi, const string &metode);
void salinData(Data asal[], Data salin[], int n);
void swap(Data &a, Data &b);

// Sorting algorithms
void selectionMinAsc(Data data[], int n);
void selectionMinDesc(Data data[], int n);
void selectionMaxAsc(Data data[], int n);
void selectionMaxDesc(Data data[], int n);
void bubbleAsc(Data data[], int n);
void bubbleDesc(Data data[], int n);
void insertionAsc(Data data[], int n);
void insertionDesc(Data data[], int n);

int main() {
    Data data[100], temp[100];
    int n, pilihan;

    inputData(data, n);

    do {
        cout << "\n======== MENU SORTING ========\n";
        cout << "1. Minimum Selection Sort Ascending\n";
        cout << "2. Minimum Selection Sort Descending\n";
        cout << "3. Maximum Selection Sort Ascending\n";
        cout << "4. Maximum Selection Sort Descending\n";
        cout << "5. Bubble Sort Ascending\n";
        cout << "6. Bubble Sort Descending\n";
        cout << "7. Insertion Sort Ascending\n";
        cout << "8. Insertion Sort Descending\n";
        cout << "0. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        if (pilihan == 0) break;

        salinData(data, temp, n);
        clock_t start = clock();

        switch (pilihan) {
            case 1:
                selectionMinAsc(temp, n);
                simpanKeFile(temp, n, (double)(clock() - start) / CLOCKS_PER_SEC, "Min Selection Asc");
                break;
            case 2:
                selectionMinDesc(temp, n);
                simpanKeFile(temp, n, (double)(clock() - start) / CLOCKS_PER_SEC, "Min Selection Desc");
                break;
            case 3:
                selectionMaxAsc(temp, n);
                simpanKeFile(temp, n, (double)(clock() - start) / CLOCKS_PER_SEC, "Max Selection Asc");
                break;
            case 4:
                selectionMaxDesc(temp, n);
                simpanKeFile(temp, n, (double)(clock() - start) / CLOCKS_PER_SEC, "Max Selection Desc");
                break;
            case 5:
                bubbleAsc(temp, n);
                simpanKeFile(temp, n, (double)(clock() - start) / CLOCKS_PER_SEC, "Bubble Asc");
                break;
            case 6:
                bubbleDesc(temp, n);
                simpanKeFile(temp, n, (double)(clock() - start) / CLOCKS_PER_SEC, "Bubble Desc");
                break;
            case 7:
                insertionAsc(temp, n);
                simpanKeFile(temp, n, (double)(clock() - start) / CLOCKS_PER_SEC, "Insertion Asc");
                break;
            case 8:
                insertionDesc(temp, n);
                simpanKeFile(temp, n, (double)(clock() - start) / CLOCKS_PER_SEC, "Insertion Desc");
                break;
            default:
                cout << "Pilihan tidak valid.\n";
                continue;
        }

        cout << "\nHasil pengurutan:\n";
        tampilkanData(temp, n);

    } while (pilihan != 0);

    return 0;
}

// Fungsi Umum
void inputData(Data data[], int &n) {
    cout << "Masukkan jumlah data: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Data ke-" << i + 1 << "\n";
        cout << "Nama  : ";
        cin >> data[i].nama;
        cout << "Nilai : ";
        cin >> data[i].nilai;
    }
}

void tampilkanData(Data data[], int n) {
    cout << left << setw(5) << "No" << setw(15) << "Nama" << "Nilai\n";
    for (int i = 0; i < n; i++) {
        cout << left << setw(5) << i + 1 << setw(15) << data[i].nama << data[i].nilai << endl;
    }
}

void tampilkanLangkah(Data data[], int n, int langkah) {
    cout << "\nLangkah " << langkah << ": ";
    for (int i = 0; i < n; i++) {
        cout << data[i].nilai << " ";
    }
    cout << endl;
}

void salinData(Data asal[], Data salin[], int n) {
    for (int i = 0; i < n; i++) {
        salin[i] = asal[i];
    }
}

void simpanKeFile(Data data[], int n, double durasi, const string &metode) {
    ofstream file("hasil_sorting.txt", ios::app);
    file << "Metode: " << metode << "\n";
    file << left << setw(5) << "No" << setw(15) << "Nama" << "Nilai\n";
    for (int i = 0; i < n; i++) {
        file << left << setw(5) << i + 1 << setw(15) << data[i].nama << data[i].nilai << endl;
    }
    file << fixed << setprecision(5);
    file << "Waktu: " << durasi << " detik\n\n";
    file.close();
    cout << "\nData telah disimpan ke 'hasil_sorting.txt'\n";
}

void swap(Data &a, Data &b) {
    Data temp = a;
    a = b;
    b = temp;
}

// Sorting Implementations
void selectionMinAsc(Data data[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (data[j].nilai < data[minIdx].nilai) {
                minIdx = j;
            }
        }
        swap(data[i], data[minIdx]);
        tampilkanLangkah(data, n, i + 1);
    }
}

void selectionMinDesc(Data data[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (data[j].nilai > data[minIdx].nilai) {
                minIdx = j;
            }
        }
        swap(data[i], data[minIdx]);
        tampilkanLangkah(data, n, i + 1);
    }
}

void selectionMaxAsc(Data data[], int n) {
    for (int i = n - 1; i > 0; i--) {
        int maxIdx = 0;
        for (int j = 1; j <= i; j++) {
            if (data[j].nilai > data[maxIdx].nilai) {
                maxIdx = j;
            }
        }
        swap(data[i], data[maxIdx]);
        tampilkanLangkah(data, n, n - i);
    }
}

void selectionMaxDesc(Data data[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int maxIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (data[j].nilai > data[maxIdx].nilai) {
                maxIdx = j;
            }
        }
        swap(data[i], data[maxIdx]);
        tampilkanLangkah(data, n, i + 1);
    }
}

void bubbleAsc(Data data[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (data[j].nilai > data[j + 1].nilai) {
                swap(data[j], data[j + 1]);
            }
        }
        tampilkanLangkah(data, n, i + 1);
    }
}

void bubbleDesc(Data data[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (data[j].nilai < data[j + 1].nilai) {
                swap(data[j], data[j + 1]);
            }
        }
        tampilkanLangkah(data, n, i + 1);
    }
}

void insertionAsc(Data data[], int n) {
    for (int i = 1; i < n; i++) {
        Data key = data[i];
        int j = i - 1;
        while (j >= 0 && data[j].nilai > key.nilai) {
            data[j + 1] = data[j];
            j--;
        }
        data[j + 1] = key;
        tampilkanLangkah(data, n, i);
    }
}

void insertionDesc(Data data[], int n) {
    for (int i = 1; i < n; i++) {
        Data key = data[i];
        int j = i - 1;
        while (j >= 0 && data[j].nilai < key.nilai) {
            data[j + 1] = data[j];
            j--;
        }
        data[j + 1] = key;
        tampilkanLangkah(data, n, i);
    }
}