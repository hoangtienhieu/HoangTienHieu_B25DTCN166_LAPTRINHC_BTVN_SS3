#include <stdio.h>
#include <math.h>

int main (){
	double a, b;
	printf ("Nhap a: ");
	scanf ("%lf" , &a);
	printf ("Nhap b: ");
	scanf ("%lf" , &b);
	double S = sqrt (a + sqrt (b + 1)) + sqrt (b + sqrt (a*a + b*b));
	printf ("Ket qua la %.2lf" , S);
	return 0;
}
