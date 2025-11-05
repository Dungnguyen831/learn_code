#include <iostream>
#include <conio.h>
using namespace std;
struct sinhvien
{
    string masv;
    string hoten;
    float diemtoan;
    float diemvan;
    float diemanh, diemtb;
};

int main ()
{
    int n;
    cout<< "nhap so sinh vien: "; cin >> n;
    sinhvien a[20];
    cin.ignore();
    for (int i=0; i< n; i++)
    {
        cout <<" nhap ho ten: "; getline(cin, a[i].hoten);
        cout <<" nhap masv: "; getline(cin, a[i].masv);
        cout <<" nhap diemtoan, van, anh"; cin >> a[i].diemtoan >> a[i].diemvan >> a[i].diemanh;
    }
    for (int i=0; i < n; i++)
    {
        cout << a[i].hoten << "\n"; 
        cout << a[i].masv << "\n"; 
        cout << a[i].diemtoan << a[i].diemvan << a[i].diemanh << "\n";
        cout << (a[i].diemanh + a[i].diemtoan + a[i].diemvan)/3; 
    }
    return 0;
} 
