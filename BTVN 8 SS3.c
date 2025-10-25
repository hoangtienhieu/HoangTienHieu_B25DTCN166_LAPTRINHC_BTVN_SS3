#include <stdio.h>
#include <math.h>

int main (){
	int number;
	int donVi, chuc, tram, nghin, tong;
	printf ("Nhap so nguyen co 4 chu so: ");
	scanf ("%d" , &number );
	donVi = number % 10;
	chuc = (number / 10) % 10;
	tram = (number / 100) % 10;
	nghin = number / 1000;
	int soDaoNguoc = donVi*1000 + chuc*100 + tram*10 + nghin;
	printf ("So dao nguoc la %d\n" , soDaoNguoc);
	return 0; 
	
}
