#include <stdio.h>
#include <math.h>

int main ()
{
    int i, n, tong=0, dem=0;
    printf ("Nhap n: ");
    scanf ("%d", &n);
    for (i=0; i<=n; i++)
    {
        if (i%2==0)
        {
            printf ("%d ", i);
            tong += i;
            dem ++;
        }
    }
    printf ("\ntong thoa man dk: %d", tong);
    printf ("\nco: %d so thoa man", dem);
    return 0;
}