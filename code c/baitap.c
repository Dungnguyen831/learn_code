#include <stdio.h>
#include <math.h>
 int main ()
 {
    int a[20];
    int i, n;
    printf ("nhap so phan tu: ");
    scanf ("%d", &n);
    for (i=0; i<n; i++)
    {
        printf ("a[%d]=", i);
        scanf ("%d", &a[i]);
    }
    for (int i=0; i<n; i++)
    {
        printf ("%d ", a[i]);
    }
 }