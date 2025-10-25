#include <stdio.h>
#include <math.h>

int main (){
	double r , chuVi , dienTich;
	printf ("Nhap ban kinh hinh tron (r) : ");	
	scanf ("%lf", &r );
	chuVi = 2 * M_PI * r;
	dienTich = M_PI * r * r;
	printf ("Chu vi hinh tron la: %.2lf\n " , chuVi );
	printf ("Dien tich hinh tron la: %.2lf\n ", dienTich );
	return 0; 	
}
