#include <iostream>
#include <conio.h>
#include <math.h>
using namespace std;


class diem
{
    private:
        int x, y;
    public:
        void nhapd();
        void ind();
        float kc2d(diem d2);

};
void diem::nhapd()
{
    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;
}

void diem::ind()
{
    cout <<"(" << x << "," << y << ")";
}

float diem::kc2d(diem d2)
{
    float d;
    d = sqrt ((x- d2.x) * (x- d2.x) + (y- d2.y) * (y- d2.y));
    return d;
}

int main ()
{
    diem A, B, C;
    float a, b, c, cv, dt, p;
    //a = (BC), b = (AC), c = (AB)
    cout <<"nhap diem A: \n"; A.nhapd();
    cout <<"nhap diem B: \n"; B.nhapd();
    cout <<"nhap diem C: \n"; C.nhapd();
    cout << "A= "; A.ind();
    cout << "B= "; B.ind();
    cout << "C= "; C.ind();
    a= B.kc2d(C); cout <<"\n";
    b= A.kc2d(C); cout <<"\n";
    c= A.kc2d(B); cout <<"\n";
    if ((a>0) && (b>0) && (c>0) && (a+b>c) && (a+c>b) && (b+c>a))
    {
        if ((a*a + b*b == c*c) || (a*a + c*c == b*b) || (b*b + c*c == a*a))
        {
            cout << "tam giac vuong";
        }
        else if ((a=b) && (a=c) && (b=c))
        {
            cout << "tam giac deu";
        }
        cv= a+b+c;
        p=(a+b+c)/2;
        dt= sqrt (p * (p-a) * (p-b) * (p-c));
        cout <<"\nChu vi tam giac = " << cv;
        cout <<"\nDien tich tam giac" << dt;
    }
    else cout << "khong phai 3 canh tam giac";
    return 0;
}