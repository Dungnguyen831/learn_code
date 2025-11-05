#include <stdio.h>
#include <math.h>
 
int songuyento(int n)
{
    if (n<2) 
    {
        return 0;
    }
    for (int i=2; i<=sqrt(n); i++)
    {
        if (n%i==0)
        {
            return 0;
        }
    }
    return 1;
}

int sochinhphuong(int n)
{
    int a=sqrt(n);
    if (a * a == n) return 1;
    return 0;
}

int main()
{
    int n, b;
    float count=0, sum=0;
    printf ("nhap vao so nguyen n: ");
    scanf ("%d", &n);
    printf ("cac so nguyen to: ");
    for (int i=2; i <= n; i++)
    {
        if (songuyento(i)) 
        {
            printf ("%d ", i);
        }
    }
    printf ("\ncac so chinh phuong: ");
    for (int i=1; i <= n; i++)
    {
        if (sochinhphuong(i))
        {
            printf ("%d ", i);
            count++;
            sum += i;
        }
    }
    printf ("\n");
    printf ("tong tbc cac so chinh phuong: %f", sum / count);
    return 0;
}