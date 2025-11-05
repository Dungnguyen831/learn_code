#include <stdio.h>
#include <math.h>

int main ()
{
    int a, b, c;
    printf ("bai toan giai phuong trinh \n");
    for(a=1; a<=20; a++)
    {
        for(b=1; b<=10; b++)
        {
            for(c=1; c<=4; c++)
            {
                if (a*1000 + b*2000 + c*5000 == 20000) printf (" co %d to 1000, %d to 2000 va %d to 5000 \n", a, b, c);
            }
        }
    }
    return 0;
}