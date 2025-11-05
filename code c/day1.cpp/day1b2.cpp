#include <iostream>
#include <math.h>
using namespace std;

class sp{
    private: 
        int a, b;
    public:
        void nhap();
        void in();
        float md(); 
        sp operator+(const sp& spo); 
        sp operator*(const sp& spo);
        // ham operator+ dung de dinh nghia toan tu cong, dung de cong 2 doi tuowng nam trong lop sp (cong a va b)//
};

void sp::nhap(){  
    cout <<"\n" << "a= "; cin >>a;
    cout <<"\n" << "b= "; cin >>b;
}
void sp::in(){
    cout << a << " + " << b << "i"; 
}

float sp::md(){
    return sqrt((a*a) + (b*b));
}

sp sp::operator+(const sp& spo){
    sp rs; //rs: ket qua
    rs.a = a + spo.a;
    rs.b = b + spo.b;
    return rs;
}

sp sp::operator*(const sp& spo){
    sp rs1;
    rs1.a = a*spo.a - b*spo.b;
    rs1.b = a*spo.b + b*spo.a;
    return rs1;
}

int main(){
    sp c[10];
    int d;
    cout << "nhap so phan tu: "; cin >> d;
    for (int i=0; i < d; i++){
        c[i].nhap();
    }

    for (int i=0; i < d ; i++){
        cout <<"so phuc thu "<< i <<": ";
        c[i].in();
        cout <<"module : " <<c[i].md() << "\n";
        cout << "\n";
    }

    //ham tinh tong cac so phuc
    sp sum = c[0];
    for (int i=1; i<d; i++){
        sum = sum + c[i];
    }
    

    //hàm tính tích các số phức
    sp tich = c[0];
    for (int i=1; i < d; i++){
        tich = tich * c[i];
    }

    cout << "\nTổng các số phức là: ";
    sum.in();

    cout << "\nTich cac so phuc la: ";
    tich.in();
    return 0;
}