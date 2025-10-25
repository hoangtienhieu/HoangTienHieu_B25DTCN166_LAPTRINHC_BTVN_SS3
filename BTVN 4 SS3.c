#include <stdio.h>
#include <math.h>

int main (){
	double toan, van, anh;
	double tong, trungBinh;
	printf ("Nhap diem toan: ");
	scanf ("%lf" , &toan);
	printf ("Nhap diem van: ");
	scanf ("%lf" , &van);
	printf ("Nhap diem anh: ");
	scanf ("%lf" , &anh);
    tong = toan + van + anh;
	trungBinh = tong / 3;
	printf ("Tong la: %.2lf\n", tong);
	printf ("Trungbinh la: %.2lf\n", trungBinh);
	return 0;
}
