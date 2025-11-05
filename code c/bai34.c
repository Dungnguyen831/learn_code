#include <stdio.h>
#include <string.h>

void demkt (char *str)
{
    int len = strlen(str), i, count;
    char nstr;
    for (i=0; i<len; i++)
    {
        nstr = str[i];
        count = 1;
        while (i+1<len && str[i]==str[i+1])
        {
           count++;
           i++;
        }
        printf ("%d%c", count, nstr);
    }
}
 
int main ()
{
    char str[100];
    printf ("nhap ki tu: ");
    scanf ("%s", &str);
    
    printf ("so lan xuat hien ki tu tren la: ");
    demkt(str);
    return 0;
}  
