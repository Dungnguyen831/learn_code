#include <stdio.h>
#include <math.h>


int giaithua(int a)
{
    if (a == 1)
    {
        return 1;
    }
    return a*giaithua(a-1);
}
int main ()
{
    int a;
    printf ("nhap so tu nhien: ");
    scanf ("%d", &a);
    printf("%d",giaithua(a));
}