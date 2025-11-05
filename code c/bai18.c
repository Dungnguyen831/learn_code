#include <stdio.h>
#include <math.h>

int main ()
{
    int a, b, c;
    for (a=1; a<=9; a++)
    {
        for (b=0; b<=9; b++)
        {
            for (c=0; c<=9; c++)
            {
                /*đưa ra các số có ba chữ số có tổng bằng 9*/
                if (a+b+c==9 && a!=b && a!=c && b!=c) printf ("ba so co tong bang 9 la %d%d%d \n", a,b,c);
            }
        }
    }
}