#include <stdio.h>
#include <string.h>

int main ()
{
    struct sach
    {
        char mas[10], tsach[100];
        int nxb;
    };
    sach a[50];
    int n, i;
    printf ("nhap vao so sach: ");
    scanf ("%d" , &n);
    getchar();
    for (int i =0; i<n; i++)
    {
        printf ("nhap ten sach: ");
        fgets (a[i].tsach, sizeof(a[i].tsach), stdin);
        a[i].tsach[strcspn(a[i].tsach, "\n")] = 0;

        printf ("nhap ma sach: ");
        fgets (a[i].mas, sizeof(a[i].mas), stdin);
        a[i].mas[strcspn(a[i].mas, "\n")] = 0;

        printf ("nhap nam xuat ban: ");
        scanf ("%d", &a[i].nxb);
        getchar();

    }  
    printf ("\n");
    printf ("ma sach\t ten sach\t nam xuat ban\n");
    for (int i=0; i<n; i++)
    {
        printf ("%s\t%s\t%d \n", a[i].mas, a[i].tsach, a[i].nxb);
    }
    return 0;
}