#include <cstdlib>
#include <iostream>
#include <math.h>
using namespace std;
int main(){
system ("color C");
int jenis;
int biaya;
char no[10];
float masuk, keluar, lama;
char i;
parkirlagi:
system("cls");
cout<<" -----------------------------------------------"<<endl;
cout<<" --  PARKIR KENDARAAN FAKULTAS TEKNIK UHAMKA  --"<<endl;
cout<<" -----------------------------------------------"<<endl;
cout<<" -- Jenis Kendaraan :                   --"<<endl;
cout<<" -- Motor     : 1                       --"<<endl;
cout<<" -- Mobil     : 2                       --"<<endl;
cout<<" -----------------------------------------------"<<endl;
cout<<"Masukkan jenis kendaraan : ";cin>>jenis;cin.ignore();
if(jenis > 2){
cout<<"Maaf , Anda salah memasukkan jenis kendaraan!!"<<endl;
}else{
cout<<"Masukkan no.pol		 : ";gets(no);
cout<<"Masukkan jam masuk 	 : ";cin>>masuk;
cout<<"Masukkan jam keluar 	 : ";cin>>keluar;
cout<<"------------------------------------------------"<<endl;
cout<<"TOTAL : "<<endl;
if (keluar>=masuk)
lama=keluar-masuk;
else
lama=(12-masuk)+keluar;
cout<<"Lama parkir   	: "<<lama<<" jam"<<endl;
if (lama>=2 && jenis ==1){					
biaya=(lama-2)*1000+2000;
cout<<"Biaya parkir 	:Rp."<<biaya<<endl;
}
else if (lama>=2 && jenis==2){
biaya=(lama-2)*1000+3000;
cout<<"Biaya parkir : Rp. "<<biaya<<endl;		
}
else if (lama<=2 && jenis==1){			
biaya=2000;
cout<<"Biaya parkir : Rp. "<<biaya<<endl;
}
else if (lama<=2 && jenis==2){
biaya=3000;
cout<<"Biaya parkir : Rp. "<<biaya<<endl;
}
cout<<endl;
cout<<"--------------------TERIMAKASIH-----------------"<<endl;
cout<<"-----------------ATAS KUNJUNGAN ANDA------------"<<endl;
cout<<"------------------------------------------------"<<endl;
}
cout<<"Parkir Lagi (Y/N)    : ";
cin>>i;
cout<<endl;
if (i=='y'||i=='Y') {
goto parkirlagi;
}
else{
exit(0);
}
}

