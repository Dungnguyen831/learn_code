#include <stdio.h>
#include <math.h>

long long fibo(long long n)
{
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fibo(n-1) + fibo(n-2);
}

int main()
{
    long long n;
    printf ("Nhap n= ");
    scanf ("%d", &n);
    for (long long i=0; i<n; i++)
    {
        printf ("%lld ", fibo(i));
    }
    return 0;
}