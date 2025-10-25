#include <stdio.h>
#include <math.h>
int main (){
	float celsius, fahrenheit;
	printf ("Nhap vao mot so: ");
	scanf ("%f", &celsius);
	fahrenheit = celsius *( 9.0/5) + 32;
	printf ("In ra man hinh %.0f\n" , fahrenheit );
	return 0;
}
