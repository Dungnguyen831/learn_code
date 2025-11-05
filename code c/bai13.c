#include <stdio.h>
#include <math.h>
#include <string.h>
#include <conio.h>

int main()
{
    int thang, nam;
    printf ("Nhap thang cua nam : ");
    scanf ("%d %d", &thang, &nam);
        switch (thang)
        {
            case 1: case 3: case 5: case 7: case 8: case 10: case 12: printf ("so ngay cua thang do la 31");break; 
            case 4: case 6: case 9: case 11 : printf ("so ngay cua thang la 30"); break;
            case 2: if (nam%4==0 && nam%100!=0 || nam%400==0) printf ("so ngay la 29");
                    else printf ("so ngay cua thang la 28");break;
        }
}