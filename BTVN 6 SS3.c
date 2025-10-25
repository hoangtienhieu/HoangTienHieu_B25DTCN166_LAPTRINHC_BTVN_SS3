#include <stdio.h>
#include <math.h>

int main (){
	double doDaiCanhDay, chieuCao;
	printf ("Nhap do dai canh day: ");
	scanf ("%lf" , &doDaiCanhDay);
	printf ("Nhap chieu cao: ");
	scanf ("%lf" , &chieuCao);
	double dienTichTamGiac = (doDaiCanhDay * chieuCao)/2;
	printf ("Dien tich la %.2lf" , dienTichTamGiac );
	return 0; 
}

