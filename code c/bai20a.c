#include <stdio.h>
#include <math.h>
void line()
{
    printf ("..........");
    printf ("\n");
}
int main ()
{
    line();
    float e=2.7181;
    int A, B=10, F;
    int i, n, V;
    float x, D=1, T=100, C;
    float U;
    printf ("nhap vao so nguyen n: ");
    scanf ("%d", &n);
    printf ("nhap x: ");
    scanf ("%f", &x);
    for (i=1; i<=n; i++)
    {
        A = A + i * (i+1); 
        B = B + 1.0*i/x;   
        C = C + sqrt(2*i + 1);
        D = D + 1.0/(2*i + 1);
        F = F + (2*i + 1);
        T = T + ((-1)^(i+2))*x/(10*(i+1));
        U = U + pow(e,1.0*i*x);
    } 
    printf ("A = %d \n", A);
    printf ("B = %d \n", B);
    printf ("C = %f \n", C);
    printf ("D = %f \n", D);
    printf ("F = %d \n", F);
    printf ("T = %f \n", T);
    printf ("U = %f \n", U);
    line();
    return 0;
}