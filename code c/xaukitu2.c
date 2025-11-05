#include <stdio.h>
#include <conio.h>
#include <string.h>

int main()
{
    char s[30];
    char a[30];
    fflush(stdin);
    printf ("nhap ho: ");
    gets (s);
    printf ("nhap ten: ");
    gets (a);
    printf ("ho ten day du: %s", strcat(s, a));
}