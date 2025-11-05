#include <iostream>
#include <math.h>
using namespace std;

class diem{
    private: double x, y;
    public: 
    diem(){
        x = 0; y = 0;
    }

    diem(double x1, double y1){
        x = x1; y = y1;
    }

    void xuat(){
        cout << "(" << x << "," << y << ")";
    }
};

class hinhtron: public diem{
    private: double r;
    public: 
    hinhtron(){
        r = 0;
    }

    hinhtron(double x1, double y1, double r1):diem(x1, y1){
        r = r1;
    }

    double getR(){
        return r;
    }

    double chuvi(){
        return 2 * 3.14 * r;
    }

    double dientich(){
        return 3.14 * r * r;
    }
};

int main(){
    hinhtron h(1.4, 5, 8);
    cout<<"\n tam cua hinh tron: " ; h.xuat();
    cout<<"\n co ban kinh bang " << h.getR();
    cout<<"\n chu vi hinh tron: " << h.chuvi();
    cout<<"\n dien tich hinh tron: " << h.dientich();
    return 0;
}