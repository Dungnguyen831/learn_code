#include <stdio.h>
#include <math.h>

int xuatmang(int n, int m, int a[20][20])
{
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<m; j++)
        {
            printf ("%d\t", a[i][j]);
        }
        printf ("\n\n");
    }
}



int main ()
{
    int a[20][20], n, m;
    printf ("nhap so hang: ");
    scanf ("%d", &n);
    printf ("nhap so cot: ");
    scanf ("%d", &m);
    for (int i=0; i<n; i++) //hang
    {
        for (int j=0; j<m; j++) //cot
        {
            printf ("%d", a[i][j]);
            scanf ("%d", &a[i][j]);
        }
    }
    printf ("Ta co ma tran: \n");
    
    xuatmang(n, m, a);
    return 0;
}