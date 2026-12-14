APLIKASI ATM SEDERHANA - C++

ISI FOLDER
- aplikasi_atm.cpp : kode sumber program lengkap.
- README.txt       : petunjuk menjalankan program.

FITUR
1. Login menggunakan PIN.
2. Cek saldo.
3. Penarikan uang dengan nominal Rp50.000, Rp100.000,
   Rp200.000, Rp500.000, atau nominal sendiri.
4. Transfer simulasi ke nomor rekening tujuan.
5. Keluar dari program.

DATA LOGIN DEMO
- PIN 123456 : Rian  | Saldo awal Rp1.000.000
- PIN 170301 : Dimas | Saldo awal Rp750.000
- PIN 654321 : Rifan | Saldo awal Rp5.000.000

CARA MENJALANKAN DI DEV-C++
1. Ekstrak file ZIP.
2. Buka Dev-C++.
3. Pilih File > Open, lalu buka aplikasi_atm.cpp.
4. Tekan F11 (Compile & Run).
5. Masukkan salah satu PIN demo di atas.

CARA MENJALANKAN DENGAN G++
Buka terminal pada folder aplikasi, lalu jalankan:
    g++ aplikasi_atm.cpp -o aplikasi_atm
    ./aplikasi_atm

Pada Windows:
    g++ aplikasi_atm.cpp -o aplikasi_atm.exe
    aplikasi_atm.exe

CATATAN
Program ini hanya simulasi untuk pembelajaran. Data disimpan di memori
selama program berjalan, tidak memakai database, dan tidak melakukan
transfer uang sungguhan. Saldo kembali ke nilai awal ketika program
dijalankan ulang.
