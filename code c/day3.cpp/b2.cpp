#include <math.h>
#include <iostream>
using namespace std;

class diem{
    private: double x, y;
    public: 
    diem(){
        x = 0; y = 0;
    }
    diem(double x1, double y1){
        x = x1;
        y = y1;
    }
    void nhap(){
        cin >> x >> y;
    }
    void xuat(){
        cout << "(" << x << "," << y << ")" ;
    }

    double kc2d(diem d){
        return sqrt(pow(x - d.x, 2) + pow(y - d.y, 2));
    }
};

class tamgiac: public diem{
    private: diem d1, d2, d3;
    public: 
    tamgiac(){}
    void nhaptamgiac(){
        cout << "nhap diem d1: "; d1.nhap();
        cout << "nhap diem d2: "; d2.nhap();
        cout << "nhap diem d3: "; d3.nhap();
    }
    void xuattamgiac(){
        cout << "a= " << d1.kc2d(d2) << ", b= " << d2.kc2d(d3) << ", c= " << d3.kc2d(d1);   
    }
    void kttamgiac(){
        float a, b, c;
        a = d1.kc2d(d2);
        b = d2.kc2d(d3);
        c = d3.kc2d(d1);       
        if (a + b > c && a + c > b && b + c > a && a > 0 && b > 0 && c > 0){
            cout << "\n3 canh la tam giac";
            if (a==b && b==c && c==a) cout << "\ntam giac deu";
            else if (a*a + b*b == c*c && a*a + c*c == b*b && b*b + c*c == a*a) cout << "\ntam giac vuong";
        }
        else cout<<"\n3 canh ko phai tam giac"<< endl;
    }
    bool checktg(){
        float a, b, c;
        a = d1.kc2d(d2);
        b = d2.kc2d(d3);
        c = d3.kc2d(d1);       
        if (a + b > c && a + c > b && b + c > a && a > 0 && b > 0 && c > 0) return true;
        else return false;   
    }
    double chuvi(){
        float a, b, c;
        a = d1.kc2d(d2);
        b = d2.kc2d(d3);
        c = d3.kc2d(d1);
        return a + b + c;
    }
    double dientich(){
        float a, b, c;
        a = d1.kc2d(d2);
        b = d2.kc2d(d3);
        c = d3.kc2d(d1);
        double p = (a + b + c) / 2;
        return sqrt(p * (p - a) * (p - b) * (p - c));
    }
};

int main(){
    tamgiac tg[10], A, B, C;
    int n;
    cout <<"nhap so tam giac: "; cin >> n; 
    for (int i = 0; i < n; i++){
        cout <<"nhap toa do 3 diem: \n"; 
        tg[i].nhaptamgiac();    
    }
    
    for (int i = 0; i < n; i++){
        cout <<"Tam giac thu " << i+1 << " " ;
        tg[i].xuattamgiac();
        cout << endl;
        tg[i].kttamgiac();
        cout << endl;
        if (tg[i].checktg()){
            cout << "chu vi tam giac " << tg[i].chuvi() << endl;
            cout << "dien tich tam giac " << tg[i].dientich() << endl;
            cout <<endl;
        }
    }
    return 0;
}