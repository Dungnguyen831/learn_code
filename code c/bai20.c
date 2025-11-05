#include <stdio.h>
#include <math.h>
int main()
{
    int n, x;
    float B=10.0000;
    printf ("nhap n, x: ");
    scanf ("%d %d", &n, &x);
    for ( int i=2; i <= n; i++)
    {
        B = B + 1.0*i/x;
    }
    printf ("Ket qua cua B la: %f", B);
    return 0;
}