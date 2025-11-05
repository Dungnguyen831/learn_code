#include <string.h>
#include <conio.h>
#include <stdio.h>
main ()
{
    char s[30];
    int dodai;
    printf ("nhap chuoi ki tu: ");
    fflush (stdin);
    gets (s);
    puts (s);
    dodai = strlen(s);
    printf ("Do dai cua chuoi la: %d", dodai);
    printf ("\nChuyen thanh chu hoa: %s", strupr(s));
    printf ("\ndao chuoi: %s", strrev(s));
    getch();

}