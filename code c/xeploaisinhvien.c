#include <stdio.h>
#include <math.h>
#include <string.h>
int main ()
{
    int a, b, c, d;
    char hoten[20];
    printf ("nhap ho ten sinh vien ");
    fflush(stdin);
    gets (hoten);
    printf ("\nnhap diem cua sinh vien ");
    printf ("\nToan ");
    scanf ("%d", &a);
    printf ("\nLy ");
    scanf ("%d", &b);
    printf ("\nHoa ");
    scanf ("%d", &c);
    if (a<11 && a>=0 && b<11 && b>=0 && c<11 && c>=0)
    {
        printf ("---Ket qua cua sinh vien--");
        printf ("\nho ten: %s", hoten);
        printf ("\ntong diem 3 mon %d", d=a+b+c);
        if(d==30) printf ("\nxep loai: xuat sac");
        else if (d<30 && d>=24) printf ("\nxep loai: gioi");
        else if (d<24 && d>=21) printf ("\nxep loai: kha");
        else if (d<21 && d>=15) printf ("\nxep loai: trung binh");
        else if (d<15) printf ("\nxep loai: yeu kem");

        
    }
    else printf ("khong ton tai diem da nhap");
    return 0;
    
}