#include <stdio.h>
#include <math.h>
 
long long tinhgiaithua(int n)
{
    long long fact = 1;
    for (int i=1; i <= n; i++)
    {
        fact *= i;
    }
    return fact;
}

long long tohop(int n, int k)
{
    long long tohopC = tinhgiaithua(n) / (tinhgiaithua(k)*tinhgiaithua(n - k));
    return tohopC;
}

int main()
{
    int n, k;
    printf ("nhap n nhap k: \n");
    scanf ("%d%d", &n, &k);
    if (k <= n)
    {
        printf ("to hop C = %lld", tohop(n, k));
    }
    else printf ("khong ton tai to hop");
    return 0;
}