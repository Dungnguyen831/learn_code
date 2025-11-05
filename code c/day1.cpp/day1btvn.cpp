#include <iostream>
#include <math.h>
using namespace std;

class tg{
    private: int a, b, c;
    public:
    //hàm tạo không đối
        tg(){
            a=1; b=1; c=1;
        }
    //hàm tạo có đối
        tg(int dA, int dB, int dC){
            if (dA > 0 && dB > 0 && dC > 0 && dA + dB > dC && dA + dC > dB && dB + dC > dA){
                cout << "\nTam giac hop le. ham tao co doi dc goi";
                a = dA;
                b = dB;
                c = dC;
            }
            else {
                cout << "\nTam giac khong hop le. ";
                a= 1; b= 1; c= 1;
            }
        }
        //hàm hủy
        ~tg(){
            //cout << "\nham huy dc goi";
        }
        void nhap();
        void xuat();
        bool kiemtra();
        double dt();
};

bool tg::kiemtra(){
    if (a>0 && b>0 && c>0 && a+b>c && a+c>b && b+c>a)
    return true;
    else return false;
}

void tg::nhap(){
    do {
        cout << "a = "; cin >> a;
        cout << "b = "; cin >> b;
        cout << "c = "; cin >> c;
        if (!kiemtra()) cout << "Tam giac khong hop le. vui long nhap lai." << endl;
    } while (!kiemtra());
}

void tg::xuat(){
    int cv;
    double dt, p;
    cv = a + b + c;
    p = (a + b + c) / 2.0;
    dt = sqrt (p * (p-a) * (p-b) * (p-c));
    cout << "\nTam giac co canh abc lan luot la: " << a <<" " << b << " " << c;
    cout << endl;
    cout << "\nCo chu vi va dien tich lan luot la "<< cv << " va " << dt;
    cout << endl;
}

double tg::dt(){
    double p = (a + b + c)/2.0;
    return sqrt (p * (p-a) * (p-b) * (p-c));
}

int main (){
    int n;
    cout << "nhap so tam giac: "; cin >>n;
    tg d[10];

    for (int i=0; i < n; i++){
        cout << "\ntam giac thu " << i + 1 << ": \n";
        d[i].nhap();
    }

    for (int i=0; i < n; i++){
        cout << "\nTam giac thu " << i + 1 ;
        d[i].xuat();
    }

    cout <<endl;
    //sap xep tam giac theo thu tu dien tich tang dan
    for (int i = 0; i < n; i ++){
        for (int j = i + 1; j < n; j++){
            if (d[i].dt() > d[j].dt()){
                tg temp = d[i];
                d[i] = d[j];
                d[j] = temp;
            }
        }
    }
    cout <<"\nDanh sach tam giac duoc sap xep theo thu tu dien tich tang dan la: \n";
    for (int i=0; i < n; i++){
        cout <<" tam giac thu " << i+1;
        d[i].xuat(); 
    }

    return 0;
}