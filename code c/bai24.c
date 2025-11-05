#include <stdio.h>
#include <math.h>

int tinhgiaithua(int n)
{
    int fact = 1;
    for (int i=1; i<=n; i++)
    {
        fact *= i;
    }
    return fact;
}

int main ()
{
    int i, n, b = 0;
    printf ("nhap n: ");
    scanf ("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        b = b + pow(-1, i + 1) * tinhgiaithua(i);
    }
    printf ("%d", b);
    return 0;
}