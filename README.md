# Traya — Workspace Kelompok 5 (Praktikum Algoritma dan Dasar Pemrograman)

Selamat datang di ruang kerja kolaborasi **Iko, Izal, dan Hilma**!  
Repositori **`traya`** ini kita gunakan bersama untuk menyimpan arsip mentahan **Laporan Praktikum Algoritma & Pemrograman** sekaligus menjadi ruang kerja utama untuk membangun **Project Akhir** (*Sistem Pelaporan Kerusakan Fasilitas Kampus*).

Supaya kita tidak perlu lagi kirim-kirim file kode lewat WhatsApp atau bingung mencari versi terbaru di Google Drive, yuk ikuti panduan instalasi alat tempur di bawah ini. **Cukup dilakukan satu kali saja di laptop masing-masing**—ikuti pelan-pelan dari Tahap 1 sampai Tahap 6 ya!

---

## 📋 Daftar Alat yang Akan Diinstal (Urutan Wajib)
1. **Git** — Mesin penghubung antara laptop kita dengan GitHub.
2. **Visual Studio Code (VS Code)** — Aplikasi tempat kita menulis kode, menjalankan program C++, sekaligus sinkronisasi ke GitHub.
3. **Compiler MSYS2 (MinGW-w64)** — "Penerjemah" bahasa C++ agar bisa dijalankan oleh Windows. *(Catatan: Jika di laptopmu sudah terpasang **Dev-C++**, kamu tetap wajib menyelesaikan Tahap 1 & Tahap 2 agar bisa sinkronisasi dengan GitHub).*

---

## 🛠️ TAHAP 1: Install Git (Mesin Sinkronisasi)

1. Buka browser dan unduh **Git for Windows** di situs resmi:  
   👉 [git-scm.com/downloads/win](https://git-scm.com/downloads/win) *(klik tulisan **"Click here to download"** di bagian paling atas)*.

2. Buka file installer yang sudah terunduh, lalu klik **Next** terus sampai tombol **Install** muncul *(biarkan semua pengaturan bawaan apa adanya, tidak perlu diubah)*. Setelah selesai, klik **Finish**.

3. Sekarang, kenalkan nama dan email akun GitHub kamu ke laptop:
   - Tekan tombol **Windows** di keyboard, ketik `cmd`, lalu buka **Command Prompt**.
   - Ketik dua perintah di bawah ini satu per satu lalu tekan **Enter** *(ganti isi di dalam tanda kutip dengan data milikmu)*:
     ```bash
     git config --global user.name "Nama Lengkap Kamu"
     git config --global user.email "email-akun-github-kamu@gmail.com"
     ```

4. **Cek keberhasilan:** Ketik `git --version` lalu tekan **Enter**. Jika muncul tulisan seperti `git version 2.xx.x`, berarti **Tahap 1 Selesai!**

---

## 💻 TAHAP 2: Install Visual Studio Code (VS Code)

1. Unduh **VS Code** di situs resmi:  
   👉 [code.visualstudio.com](https://code.visualstudio.com/) *(klik tombol biru **Download for Windows**)*.

2. Jalankan file instalasinya:
   - Pilih **I accept the agreement** $\rightarrow$ klik **Next**.
   - **Tips penting:** Saat muncul halaman *Select Additional Tasks*, centang semua kotak **Add "Open with Code"** agar nanti kamu bisa membuka folder proyek lewat klik kanan $\rightarrow$ klik **Next** $\rightarrow$ **Install** $\rightarrow$ **Finish**.

3. **Pasang 2 Ekstensi Wajib di VS Code:**
   - Buka aplikasi **VS Code**.
   - Tekan tombol **`Ctrl + Shift + X`** di keyboard untuk membuka menu **Extensions** (ikon 4 kotak di bilah paling kiri).
   - Ketik **`C/C++`** di kolom pencarian atas, cari yang dibuat oleh **Microsoft**, lalu klik tombol biru **Install**.
   - Hapus pencarian tadi, ketik **`Code Runner`**, cari yang dibuat oleh **Jun Han**, lalu klik **Install**.

4. **Atur Supaya Program Bisa Menerima Input Keyboard (`cin >>`):**
   - Di dalam VS Code, tekan tombol **`Ctrl + ,`** (Control dan koma) untuk membuka **Settings**.
   - Ketik **`run in terminal`** di kolom pencarian paling atas.
   - Cari tulisan **Code-runner: Run In Terminal**, lalu **centang kotak kecil** di sebelahnya. *(Wajib dicentang! Jika tidak, program akan macet saat meminta input `cin >>`)*.
   - Masih di Settings, hapus pencarian tadi dan ketik **`save file before run`**.
   - Centang kotak **Code-runner: Save File Before Run** *(supaya kode otomatis tersimpan tiap kali dijalankan)*.

---

## ⚙️ TAHAP 3: Install Compiler C++ via MSYS2 (MinGW-w64)

VS Code hanyalah tempat mengetik kode. Agar kode C++ bisa dijalankan menjadi program, kita perlu memasang *compiler* (`g++`) melalui **MSYS2**.

### Langkah 3.1 — Pasang Aplikasi MSYS2
1. Buka situs resmi MSYS2:  
   👉 [msys2.org](https://www.msys2.org/)

2. Klik tombol hijau **Download the installer** (file bernama `msys2-x86_64-xxxxxxxx.exe`).

3. Jalankan installer tersebut, klik **Next** terus sampai selesai *(pastikan folder instalasinya tetap di **`C:\msys64`**)*.

4. Pada layar terakhir, biarkan kotak **Run MSYS2 now** tercentang lalu klik **Finish**. Sebuah jendela terminal berwarna hitam/ungu (**MSYS2 UCRT64**) akan otomatis terbuka.

### Langkah 3.2 — Unduh Paket Compiler C++ (`g++`)
1. Di dalam jendela terminal **MSYS2 UCRT64** yang baru terbuka tadi, salin perintah persis berikut ini, klik kanan di terminal $\rightarrow$ **Paste**, lalu tekan **Enter**:
   ```bash
   pacman -S --needed base-devel mingw-w64-ucrt-x86_64-toolchain
   ```

2. Terminal akan bertanya: `Enter a selection (default=all):` $\rightarrow$ langsung tekan **Enter** saja.

3. Terminal akan bertanya lagi: `Proceed with installation? [Y/n]` $\rightarrow$ ketik **`Y`** lalu tekan **Enter**.

4. Tunggu proses pengunduhan dan pemasangan hingga selesai dan kursor kembali siap diketik *(sekitar 2–5 menit tergantung kecepatan internet)*. Setelah selesai, tutup jendela MSYS2.

### Langkah 3.3 — Daftarkan Compiler ke Windows (Environment Variables)
Langkah ini wajib agar VS Code dan Windows tahu di mana letak *compiler* C++ yang baru saja diinstal:
1. Tekan tombol **Windows** di keyboard, ketik **`env`**, lalu klik **Edit the system environment variables**.

2. Pada jendela *System Properties* yang muncul, klik tombol **Environment Variables...** di pojok kanan bawah.

3. Perhatikan kotak bagian bawah yang berjudul **System variables**. Gulir ke bawah, cari dan klik baris bertuliskan **`Path`**, lalu klik tombol **Edit...**.

4. Klik tombol **New** di pojok kanan atas, lalu tempelkan alamat folder berikut persis tanpa spasi tambahan:
   ```text
   C:\msys64\ucrt64\bin
   ```

5. Klik **OK** pada jendela *Edit environment variable*, klik **OK** lagi pada jendela *Environment Variables*, dan klik **OK** sekali lagi pada *System Properties*.

### Langkah 3.4 — Verifikasi Compiler
1. Buka **Command Prompt (CMD)** yang baru *(tutup CMD lama jika masih terbuka)*.

2. Ketik perintah berikut lalu tekan **Enter**:
   ```bash
   g++ --version
   ```

3. Jika muncul informasi versi seperti `g++.exe (Rev..., Built by MSYS2 project) 14.x.x`, selamat! **Semua alat tempur di laptopmu sudah 100% terpasang!**

---

## 🧪 TAHAP 4: Uji Coba Koding C++ Pertama di VS Code

Sebelum menghubungkan GitHub, pastikan tombol *Run* di VS Code sudah lancar:
1. Buat satu folder kosong di desktop/dokumen dengan nama `tes-cpp`, lalu buka folder tersebut di **VS Code** (**File $\rightarrow$ Open Folder...**).

2. Buat file baru bernama `coba.cpp`, lalu tulis kode singkat ini:
   ```cpp
   #include <iostream>
   using namespace std;

   int main() {
       string nama;
       cout << "Masukkan nama kamu: ";
       cin >> nama;
       cout << "Halo " << nama << ", compiler C++ berhasil jalan!" << endl;
       return 0;
   }
   ```

3. Klik ikon **Play (`▶`)** di pojok kanan atas layar VS Code.

4. Panel **Terminal** di bagian bawah akan muncul dan memintamu mengetik nama. Ketik namamu lalu tekan **Enter**. Jika muncul balasan halo, berarti VS Code dan *compiler*-mu sudah siap tempur! *(Folder `tes-cpp` ini boleh dihapus setelah selesai).*

---

## 🌐 TAHAP 5: Mengambil Workspace `traya` ke Laptop

Sekarang kita tarik folder kelompok dari GitHub ke laptopmu *(cukup dilakukan 1 kali)*:
1. Buka **VS Code** (tutup dulu folder lain jika ada).

2. Tekan **`Ctrl + ~`** *(tombol gelombang di sebelah kiri angka 1)* untuk membuka panel **Terminal** di bagian bawah.

3. Pindah ke folder tempat kamu biasa menyimpan tugas kuliah (misalnya ke drive `D:`):
   ```bash
   D:
   ```

4. Unduh (*clone*) repositori kelompok kita dengan mengetik:
   ```bash
   git clone https://github.com/adasdahf/traya.git
   ```
   *(Jika muncul jendela pop-up login GitHub di browser, cukup klik **Sign in with your browser** $\rightarrow$ **Authorize**).*

5. Setelah selesai, buka folder tersebut di VS Code: klik **File $\rightarrow$ Open Folder...** $\rightarrow$ pilih folder **`traya`**.

---

## 🔄 TAHAP 6: Cara Kerja Sehari-hari (Tanpa Hafalan Perintah Rumit)

Untuk mengambil pembaruan dari teman atau mengirim kode buatanmu ke GitHub, cukup gunakan panel **Source Control** di VS Code (tekan **`Ctrl + Shift + G`** atau klik ikon cabang di bilah kiri):

### 1. Sebelum Mulai Ngoding (Ambil Update Terbaru)
- Klik ikon **titik tiga (`...`)** di bagian atas panel *Source Control* $\rightarrow$ pilih **Pull**.  
*(Biasakan selalu klik **Pull** dulu sebelum mulai mengedit agar file di laptopmu sama dengan versi terbaru di GitHub).*

### 2. Setelah Selesai Mengedit / Menambah Kode (Kirim ke GitHub)
1. Buka panel **Source Control** (`Ctrl + Shift + G`). Semua file yang baru kamu buat atau ubah akan muncul di bawah tulisan **Changes**.
2. Arahkan kursor ke tulisan **Changes**, lalu klik ikon tanda tambah **`+`** (*Stage All Changes*).
3. Ketik catatan singkat tentang apa yang kamu kerjakan di kotak **Message** di atasnya *(contoh: `Menambahkan fitur input laporan pada project/kampus-care/src/main.cpp`)*.
4. Klik tombol biru **Commit**.
5. Setelah tombol berubah menjadi **Sync Changes** (atau **Push**), klik tombol tersebut untuk mengirim kodemu ke GitHub. Selesai!

---

## 📂 Struktur Folder & Aturan Main Tim

```text
traya/
├── README.md                          # Panduan instalasi & alur kerja yang sedang kamu baca
├── .gitignore                         # File otomatis yang memblokir file *.exe, *.o, dan *.layout
├── project/                           # Ruang kerja utama Project Akhir (Sistem Pelaporan Kerusakan Fasilitas Kampus)
│   ├── kampus-care/                   # Folder inti aplikasi C++ kampus-care
│   │   ├── src/
│   │   │   └── main.cpp               # Kode sumber utama C++
│   │   └── data/
│   │       └── laporan.txt            # Database lokal File I/O penyimpanan data laporan
│   ├── notulen/                       # Arsip notulen rapat & pembagian tugas kelompok
│   ├── rules/                         # Aturan teknis, standar koding, & kesepakatan tim
│   └── info.txt                       # Catatan informasi singkat proyek
└── report/                            # Gudang arsip mentahan laporan praktikum (bab-03 s.d. bab15)
    ├── bab-03 s.d. bab-08/            # Berisi: images/ (gambar soal), locale/ (.docx & .pdf), source/ (.cpp)
    ├── bab-09 s.d. bab14/             # Berisi: images/ (gambar soal) & source/ (.cpp)
    └── bab15/                         # Berisi: program1/, program2/, program3/ (main.cpp)
```

- **Fokus Kerja di Folder `project/kampus-care/`:** Seluruh pengembangan kode aplikasi **Sistem Pelaporan Kerusakan Fasilitas Kampus** dilakukan terpusat di dalam `project/kampus-care/src/main.cpp`, sedangkan penyimpanan data File I/O diarahkan ke `project/kampus-care/data/laporan.txt`. Gunakan **VS Code** secara seragam untuk menulis, menjalankan kode, dan melakukan **Commit & Push** ke GitHub (mengikuti Tahap 6) agar struktur folder tim tetap bersih.
- **Aturan Folder `report/` (Arsip Mentahan):** Folder ini berfungsi sebagai perpustakaan bahan praktikum dari `bab-03` hingga `bab15`. Jika butuh mengambil mentahan `.cpp`, gambar soal, atau format laporan `.docx`, **salin (*copy-paste*)** file tersebut ke folder lain di luar `traya` agar arsip asli di GitHub tidak berubah atau tertimpa.
- **Jaga Kebersihan Repository dari File Hasil Build & Dev-C++:** File kompilasi (`*.exe`, `*.o`) serta konfigurasi tata letak (`*.layout`) sudah otomatis diblokir oleh `.gitignore`. Selain itu, pastikan tidak mengunggah atau menyisakan file proyek bawaan Dev-C++ (`.dev`, `.layout`, dan `Makefile.win`) di dalam folder proyek agar repository hanya berisi kode sumber C++ dan dokumen kerja tim.

---

## 🚑 Troubleshooting (Jika Muncul Error)

| Masalah yang Muncul | Penyebab | Cara Mengatasi |
| :--- | :--- | :--- |
| `'g++' is not recognized as an internal or external command` | Alamat `C:\msys64\ucrt64\bin` belum masuk ke Windows **Path**, atau VS Code belum di-*restart*. | Cek ulang **Langkah 3.3**, lalu tutup penuh aplikasi VS Code dan buka kembali. |
| Program jalan tapi tidak bisa diketik saat `cin >>` | Pengaturan *Run In Terminal* belum dicentang. | Buka Settings (`Ctrl + ,`), cari `run in terminal`, lalu centang **Code-runner: Run In Terminal**. |
| Tombol **Play (`▶`)** di pojok kanan atas tidak ada | Ekstensi *Code Runner* belum terpasang atau nama file tidak berakhiran `.cpp`. | Pastikan ekstensi **Code Runner** sudah terinstal dan nama file diakhiri `.cpp`. |
| Muncul huruf **`U`** atau **`M`** di sebelah nama file | Bukan *error*—`U` berarti file baru (*Untracked*), `M` berarti file yang diedit (*Modified*). | Normal; huruf akan hilang setelah kamu melakukan **Commit** di Tahap 6. |
