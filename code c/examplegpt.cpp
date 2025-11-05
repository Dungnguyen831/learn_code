#include <stdio.h>

struct Sinhvien
{
    char hoten[50];
    int masv;
    float tongdiem;
};

int main ()
{
    int n;
    Sinhvien sv[100];
    printf ("nhap so sinh vien: ");
    scanf ("%d", &n);

    for (int i=0; i<n; i++)
    {
        printf ("nhap ma so sinh vien: ");
        scanf ("%d", &sv[i].masv);
        printf ("nhap ho ten sinh vien: ");
        fflush(stdin);
        gets(sv[i].hoten);
        getchar();
        printf ("nhap tong diem: ");
        scanf ("%f", &sv[i].tongdiem);
        getchar ();
    }

    for (int i=0; i<n; i++)
    {
        printf ("MSSV: %d", sv[i].masv);
        printf ("\nHo va ten: %s", sv[i].hoten);
        printf ("\nTong diem: %f", sv[i].tongdiem);
    }
}