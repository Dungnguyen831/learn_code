#include <stdio.h>
#include <string.h>
#include <math.h>
#include <conio.h>
int main ()
{
    char hoten[30];
    int tongdiem;
    fflush(stdin);
    printf ("nhap ho ten sinh vien: ");
    gets (hoten);
    printf ("\nnhap tong diem thi cua sinh vien: ");
    scanf ("%d", &tongdiem);
    printf ("\n---Ket qua cua sinh vien---");
    printf ("\nHo va ten: %s", hoten);
   if ( tongdiem <= 10 && tongdiem >= 0)
   {
    if (tongdiem <5) printf ("\nxep loai kem");
    if (tongdiem >=5 && tongdiem <7) printf ("\nxep loai trung binh");
    if (tongdiem >=7 && tongdiem <8) printf ("\nxep loai kha");
    else printf ("\nxep loai gioi");
   }
   else printf ("\nkhong ton tai diem");
   getch();

}