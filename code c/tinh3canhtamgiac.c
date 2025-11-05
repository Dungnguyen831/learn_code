#include <stdio.h>
#include <conio.h>
#include <math.h>
main ()
{
    float a, b, c;
    printf ("nhap 3 canh tam giac ");
    scanf ("%f %f %f", &a, &b, &c);
    if (a+b>c && a+c>b && b+c>a)
    {
        printf ("a b c thoa man 3 canh tam giac \n");
        float p=(a+b+c)/2;
        float s=sqrt(p*(p-a)*(p-b)*(p-c));
        printf ("chu vi tam giac = %0.3f",2*p);
        printf ("\ndien tich tam giac = %0.3f", s);
    }
    else printf ("3 canh a b c khong tao thanh tam giac");
}