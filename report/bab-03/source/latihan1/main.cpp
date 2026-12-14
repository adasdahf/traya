// Penggunaan library math.h

#include <cstdlib>
#include <iostream>
#include <math.h>

using namespace std;
int main() {
	double kecepatan, jarak, sudut;
	
	kecepatan = 20;
	sudut = 25;
	jarak = 2 * kecepatan * kecepatan * sin(sudut* 3.14/180) * cos(sudut * 3.14/180)/9.8;
	
	cout<<"Jarak = " <<jarak <<endl;
	
	cout<< "My Name is Rizal Fahmi" <<endl; // Comment Test
	system ("PAUSE");
	
	return EXIT_SUCCESS;
}