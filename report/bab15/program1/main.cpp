//15.1	Program Kasir Sederhana
#include <iostream>
using namespace std;
int main() {
awal:
int l_sewa;
char nama [30];
char pil,yt;
cout << "                                         " << endl;
cout << "        RENTAL MOBIL UHAMKA              " << endl;
cout << "                                        " << endl;
cout << "----------------------------------------" << endl;
cout << "KODE  Jenis Mobil      Harga Sewa/Hari  " << endl;
cout << " 1.    Sedan              Rp. 250.000   " << endl;
cout << " 2.    Mini Bus           Rp. 500.000   " << endl;
cout << " 3.    Bus                Rp. 750.000   " << endl;
cout << " 4.    Truk               Rp. 1.000.000 " << endl;
cout << "----------------------------------------" << endl;
cout << "                                        " << endl;
cout << "Nama                 : " ;cin>>nama;
cout << "Kode Mobil (1/2/3/4) : " ;cin>>pil;
cout << "Lama Sewa            : " ;cin>>l_sewa;
system("cls");
if (pil=='1') 
{
int h_sewa,sub_tot,diskon,tot,bay,balik;
h_sewa=250000;
sub_tot=l_sewa*h_sewa;
if (l_sewa>=2) (diskon=sub_tot*0.1);
else (diskon=sub_tot*0);
tot=sub_tot-diskon;
cout << "Nama Penyewa         : " <<nama<< endl;
cout << "Kode Mobil (1/2/3)   : " <<pil<< endl;
cout << "Jenis Mobil          : Sedan" << endl;
cout << "Harga Sewa/Hari      : " <<h_sewa<< endl;
cout << "Lama peminjaman      : " <<l_sewa<<" hari"<< endl;
cout << "Sub Total            : Rp " <<sub_tot<<",-"<< endl;
cout << "Diskon               : Rp " <<diskon<<",-"<< endl;
cout << "Total Bayar          : Rp " <<tot<<",-"<< endl;
cout<<"---------------------------------------------";
cout<<endl;
cout<<"Uang Bayar   = Rp. ";cin>>bay;
balik=bay-tot;
cout<<"Uang Kembali = Rp. " <<balik<<",-"<< endl;
} 
else if (pil=='2') 
{
int h_sewa,sub_tot,diskon,tot,bay,balik;
h_sewa=500000;
sub_tot=l_sewa*h_sewa;
if (l_sewa>=4) (diskon=sub_tot*0.2);
else (diskon=sub_tot*0);
tot=sub_tot-diskon;
cout << "Nama Penyewa         : " <<nama<< endl;
cout << "Kode Mobil (1/2/3)   : " <<pil<< endl;
cout << "Jenis Mobil          : Mini Bus" << endl;
cout << "Harga Sewa/Hari      : " <<h_sewa<< endl;
cout << "Lama peminjaman      : " <<l_sewa<<" hari"<< endl;
cout << "Sub Total            : Rp " <<sub_tot<<",-"<< endl;
cout << "Diskon               : Rp " <<diskon<<",-"<< endl;
cout << "Total Bayar          : Rp " <<tot<<",-"<< endl;
cout<<"--------------------------------------------------";
cout<<endl;
cout<<"Uang Bayar   = Rp. ";cin>>bay;
balik=bay-tot;
cout<<"Uang Kembali = Rp. " <<balik<<",-"<< endl;
}
else if (pil=='3') 
{
int h_sewa,sub_tot,diskon,tot,bay,balik;
h_sewa=750000;
sub_tot=l_sewa*h_sewa;
if (l_sewa>=8) (diskon=sub_tot*0.3);
else (diskon=sub_tot*0);
tot=sub_tot-diskon;
cout << "Nama Penyewa         : " <<nama<< endl;
cout << "Kode Mobil (1/2/3)   : " <<pil<< endl;
cout << "Jenis Mobil          : Bus" << endl;
cout << "Harga Sewa/Hari      : " <<h_sewa<< endl;
cout << "Lama peminjaman      : " <<l_sewa<<" hari"<< endl;
cout << "Sub Total            : Rp " <<sub_tot<<",-"<< endl;
cout << "Diskon               : Rp " <<diskon<<",-"<< endl;
cout << "Total Bayar          : Rp " <<tot<<",-"<< endl;
cout<<"---------------------------------------------------";
cout<<endl;
cout<<"Uang Bayar   = Rp. ";cin>>bay;
balik=bay-tot;
cout<<"Uang Kembali = Rp. " <<balik<<",-"<< endl;  }
else if (pil=='4') {
int h_sewa,sub_tot,diskon,tot,bay,balik;
h_sewa=1000000;
sub_tot=l_sewa*h_sewa;
if (l_sewa>=10) (diskon=sub_tot*0.4);
else (diskon=sub_tot*0);
tot=sub_tot-diskon;
cout << "Nama Penyewa         : " <<nama<< endl;
cout << "Kode Mobil (1/2/3)   : " <<pil<< endl;
cout << "Jenis Mobil          : Truk" << endl;
cout << "Harga Sewa/Hari      : " <<h_sewa<< endl;
cout << "Lama peminjaman      : " <<l_sewa<<" hari"<< endl;
cout << "Sub Total            : Rp " <<sub_tot<<",-"<< endl;
cout << "Diskon               : Rp " <<diskon<<",-"<< endl;
cout << "Total Bayar          : Rp " <<tot<<",-"<< endl;
cout<<"---------------------------------------------------";
cout<<endl;
cout<<"Uang Bayar   = Rp. ";cin>>bay;
balik=bay-tot;
cout<<"Uang Kembali = Rp. " <<balik<<",-"<< endl; } 
else {
cout<<"Tidak Bisa Dipersoses";
cout<<endl; }
cout<<endl;
cout<<"Apakah anda ingin mengulang ? ['Y/T'] : \n \n \n";
cin>>yt;
cout<<"========== Terima Kasih Atas Kunjungan Anda =======";
cout<<endl;
if(yt=='Y' || yt=='y')
{goto awal;}
if(yt=='T' || yt=='t')
{goto selesai;}
selesai:
return 0;
 }
 
 

