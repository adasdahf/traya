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
