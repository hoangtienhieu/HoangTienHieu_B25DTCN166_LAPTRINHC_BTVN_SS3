#include <stdio.h>
#include <math.h>

int main (){
    double n;
    printf ("Nhap n: ");
    scanf ("%lf", &n);
    double A = 1/((n-1)*n) + 1/(n*(n+1)) + 1/((n+1)*(n+2));
    printf ("Ket qua la %lf" , A);
    return 0;
}
