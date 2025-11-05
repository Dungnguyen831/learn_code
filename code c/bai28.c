#include <stdio.h>
#include <math.h>

int songuyento(int n)
{
    if (n<2)
    {
        return 0;
    }
    for (int i=2; i <= sqrt(n); i++)
    {
        if (n%i==0)
        return 0;
    }
    return 1;
}

int sochinhphuong(int n)
{
    int a=sqrt(n);
    if (a*a==n) 
    return 1;
    return 0;
}

int main ()
{
    int a[20], n, mem, count=0, max, min, prime, count2, sum3=0;
    float sum=0.0, sum2=0.0;
    printf ("nhap so luong ptu: ");
    scanf ("%d", &n);
    for (int i=0; i < n; i++)
    {
        printf ("a[%d]= ", i + 1);
        scanf ("%d", &a[i]);
    }
    printf ("sap xep theo thu tu tang dan: ");
//sap xep theo thu tu tang dan
    for (int i=0; i<n; i++) 
    {
        for (int j=i+1; j<n; j++)
        {
            if (a[j] < a[i])
            {
                mem = a[i];
                a[i] = a[j];
                a[j] = mem;
            }
        }
    }
    for (int i=0; i<n; i++) printf ("%d ", a[i]);
    printf ("\n");
    printf ("sap xep theo thu tu giam dan: ");
//sap xep theo thu tu giam dan
    for (int i=0; i<n; i++) 
    {
        for (int j=i+1; j<n; j++)
        {
            if (a[j] > a[i])
            {
                mem = a[i];
                a[i] = a[j];
                a[j] = mem;
            }
        }
    }
    for (int i=0; i<n; i++) printf ("%d ", a[i]);
    printf ("\n");
//tinh trung binh cong cac so le
    printf ("trung binh cong cua day so le: ");
    for (int i=0; i<n; i++)
    {
        if (a[i] % 2 != 0)
        {
            sum += a[i];
            count++;
        }
    }
    if (count > 0) printf ("%0.1f ", sum/count);
    else printf ("khong ton tai so le");
//tim phan tu lon nhat
    printf ("\n");
    printf ("phan tu lon nhat cua day: ");
    max = a[0];
    for (int i=0; i<n; i++)
    {
        if (a[i] > max)
        {
            max = a[i];
        }
    }
    printf ("%d", max);
    printf ("\n");
//in va tinh tbc cac so nguyen to 
    printf ("cac so nguyen to: ");
    for (int i=0; i<n; i++)
    {
        if (songuyento(a[i])) 
        {
            printf ("%d ", a[i]);
            sum2 += a[i];
            count2++;
        }
    }
    printf ("\nTBC cac so nguyen to: %0.3f", sum2/count2);
    printf ("\n");
//in cac so chinh phuong
    printf ("cac so chinh phuong: ");
    for (int i=0; i<n; i++)
    {
        if (sochinhphuong(a[i]))
        {
            printf ("%d ", a[i]);
        }
    }
    printf ("\n");
//in cac so hoan hao
    printf ("cac so hoan hao: ");
    for (int i=0; i<n; i++)
    {
        sum3 = 0;
        for (int j = 1; j <= (a[i]/2); j++)
        {
            if (a[i] % j == 0)
            {
                sum3 += j;
            }
        }
        if (sum3 == a[i]) 
        {
            printf ("%d ", a[i]);
        }
    }
    return 0;
}