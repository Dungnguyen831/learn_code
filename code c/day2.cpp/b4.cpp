#include <iostream>
#include <math.h>
using namespace std;

class sp{
    private: int a, b;
    public: 
    sp(){
        a = 0;
        b = 0;
    }
    sp(int pthuc, int pao){
        a = pthuc;
        b = pao;
    }
    friend istream &operator >> (istream &is, sp &p);
    friend ostream &operator << (ostream &os, sp p);
    sp operator + (sp p1);
    sp operator * (sp p1);
};
//ham nhap
istream &operator >> (istream &is, sp &p){
    is >> p.a >> p.b;
    return is;
}

//ham xuat
ostream &operator << (ostream &os, sp p){
    if (p.b > 0){
        os << p.a << " + " << p.b <<"i" << endl;
    }
    else os << p.a << p.b << "i" << endl;
    return os;
}

sp sp::operator+ (sp p1){
    sp tong;
    tong.a = a + p1.a;
    tong.b = b + p1.b;
    return tong;
}

//phép nhân hai số phức
sp sp::operator* (sp p1){
    sp tich;
    tich.a = a*p1.a - b*p1.b;
    tich.b = a*p1.b + b*p1.a;
    return tich;
}

int main(){
    sp sp1, sp2;
    cout << "Nhap 2 so phuc: " << endl;
    cin >> sp1;
    cin >> sp2;

    cout << "Ta co 2 so phuc: ";
    cout << sp1; cout << sp2;

    cout << "Tong 2 so phuc: " << sp1 + sp2;
    cout << "Nhan 2 so phuc: " << sp1 * sp2;
}