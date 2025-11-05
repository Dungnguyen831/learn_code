#include <stdio.h>
#include <math.h>
main ()
{
    float a, b, x;
    printf ("nhap hai so a b ");
    scanf ("%f %f", &a, &b);
    printf ("\nphuong trinh co dang %0.1f*x + %0.1f = 0", a, b);
    printf ("\nco nghiem x =  %f", x= -b/a);
    return 0;
}