#include <math.h>
#include <stdio.h>

int main ()
{
    for (int a=1; a<=100; a++)
    {
        for (int b=1; b<=100; b++)
        {
            for (int c=1; c<=100; c++)
            {
                if (a*15 + b*9 + c == 300 && a+b+c ==100) printf ("trau dung %d, trau nam %d, trau lu khu %d\n", a, b, c);
            }
        }
    }
    return 0;
}