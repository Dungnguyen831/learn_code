#include <stdio.h>
#include <math.h>

int sonhiphan(int a) //ham chuyen tu thap phan sang nhi phan//
{
    if (a != 0)
    {
        sonhiphan(a / 2);
    }
    printf ("%d", a % 2);
}

void sothapphan(long long n) //ham chuyen tu nhi phan sang thap phan//
{
    int du, stp=0, i=0;
    while (n != 0)
    {
        du = n%10;
        n /= 10;
        stp += du*pow(2,i);
        ++i;
    }
    printf ("%d", stp);
}

int main()
{
    long long n, b; 
    printf ("nhap vao so nhi phan n: ");
    scanf ("%lld", &n);
    printf ("nhap so thap phan : ");
    scanf ("%lld", &b);
    printf ("\nso thap phan tuong ung la: ");
    sothapphan(n);
    printf ("\n");
    printf ("so nhi phan tuong ung la: ");
    sonhiphan(b);
    return 0;
}