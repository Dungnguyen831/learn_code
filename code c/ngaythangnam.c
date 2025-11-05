#include <stdio.h>
#include <math.h>
#include <conio.h>
int main()
{
    int a, b; //a là tháng, b là năm
    printf ("Nhap thang nam");
    scanf ("%d %d", &a, &b);
    if (b%4==0 && b%100!=0)
    {
        if (a<13 && a>1)
        {
            if (a==1 && a==3 && a==5 && a==7 && a==8 && a==10 && a==12) printf ("\nso ngay cua thang %d la 31 ngay", a);
            if (a==2) printf ("\nso ngay cua thang %d la 29", a);
            else printf ("\nso ngay cua thang %d la 30 ngay",a);
        }
        else printf ("\nkhong ton tai thang da nhap");
    }
    else if (b%400)
    {
        if (a<13 && a>1)
        {
            if (a==1 && a==3 && a==5 && a==7 && a==8 && a==10 && a==12) printf ("\nso ngay cua thang %d la 31 ngay", a);
            if (a==2) printf ("\nso ngay cua thang %d la 28", a);
            else printf ("\nso ngay cua thang %d la 30 ngay",a);
        }
        else printf ("\nkhong ton tai thang da nhap");
    }


    getch();


}