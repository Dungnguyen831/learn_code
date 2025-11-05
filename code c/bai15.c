#include <stdio.h>
#include <math.h>
#include <string.h>

int main()
{
    int a,b;
    char ch;
    printf ("Nhap vao 2 so a, b:");
    scanf ("%d%d",&a,&b);
    printf ("nhap ch ");
    scanf (" %c", &ch);
    switch (ch)
    {
        case '+' : printf ("ket qua la %d", a+b);break;
        case '-' : printf ("ket qua la %d", a-b);break;
        case '*' : printf ("ket qua la %d", a*b);break;
        case '/' : printf ("ket qua la %f", 1.0*a/b);break;
        default : printf ("khong co ket qua");
    }
    return 0;
}
