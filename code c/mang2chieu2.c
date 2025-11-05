#include <stdio.h>
#include <string.h>

int main ()
{
   struct sv
   {
    char hoten[30];
    char masv[10];
    float diemtb;
   };
   struct sv a[50];
   int i, n;
   printf ("Nhap so sinh vien: ");
   scanf ("%d", &n);
   getchar();
   for (i=0; i<n; i++)
   {
    printf ("Nhap ma sinh vien: ");
    fgets (a[i].masv, sizeof(a[i].hoten), stdin);
    a[i].masv[strcspn(a[i].masv, "\n")]=0; //loại bỏ kí tự xuống dòng
                                            //size_t strcspn(const char *str1, const char *str2);
    printf ("Nhap vao ho ten: ");
    fgets (a[i].hoten, sizeof(a[i].hoten), stdin);
    a[i].hoten[strcspn(a[i].hoten, "\n")]=0;

    printf ("Nhap diem trung binh: ");
    scanf ("%f", &a[i].diemtb);
    getchar(); //loại bỏ kí tự xuống dòng còn sót lại trog bộ đệm
   }
   printf ("masv\t hoten\t diemtb\t\n");
   for (i=0; i<n; i++)
   {
    printf ("%s\t%s\t%f\n", a[i].masv, a[i].hoten, a[i].diemtb);
   }
   return 0;
}