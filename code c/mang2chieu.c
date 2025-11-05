#include <stdio.h>

int main ()
{
    int a[10][10], n, m;
    printf ("nhap vao so hang: ");
    scanf ("%d", &n);
    printf ("nhap vao so cot: ");
    scanf ("%d", &m);
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<m; j++)
        {
            printf ("a[%d][%d]= ", i+1, j+1);
            scanf ("%d", &a[i][j]);
        }
    }
    xuatmang(n, m, a);
    return 0;
}

void xuatmang(int n, int m, int a[10][10])
{
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<m; j++)
        {
            printf ("%2d ", a[i][j]);
        }
        printf ("\n");
    }
}