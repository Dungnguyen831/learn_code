#include <stdio.h>
#include <math.h>

int main()
{
    int n, sum = 0;
    printf("nhap so nguyen n: ");
    scanf ("%d", &n);
    for (int i=2; i < n; i+=2 )
    {
        sum = sum + i;
    }
    printf ("%d", sum);
}