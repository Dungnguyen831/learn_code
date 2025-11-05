#include <bits/stdc++.h>
#include <algorithm>
using namespace std;
int main()
{
    int so[20], n, mem;
    printf ("nhap so luong ptu ");
    scanf ("%d", &n);
    for (int i=1; i <= n; i++)
    {
        printf ("nhap so thu %d ", i);
        scanf ("%d", &so[i]);
    }

    for (int i = 1; i < n; i ++)
        for (int j = i + 1; j <= n; j ++)
            if (so [j] < so [i] )
            {
                mem = so [i];
                so [i] = so [j];
                so [j] = mem;
            }
    for (int i = 1; i <= n; i ++) printf ("%d ", so [i]);        
    return 0;
    

}