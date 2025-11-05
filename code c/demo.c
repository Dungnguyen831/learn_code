#include <stdio.h>
#include <math.h>
#include <conio.h>
int main()
{
    int a;
    unsigned long long b=1;
    do
    {
            printf ("nhap so nguyen duong bat ki: ");
            scanf ("%d", &a);
    if (a  <  0)
        {
            printf ("Giai thua cua mot so am khong ton tai");
        }
    else 
        {
            for (int i = 1; i <= a; ++i )
            {
                b=b*i;
            }
                printf ("giai thua cua so nguyen la %d \n", b);
                b=1;
        }
    }   while (a < 20);
    getch();
    
}