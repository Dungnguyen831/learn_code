#include <iostream>
#include <ctype.h>
using namespace std;

class product{
    private: 
    String tensp, dvt;
    int gia;
    public:
    product (){}

    virtual void nhap(){
        cout << "Nhap ten SP: "; 
        cin.ignore();
        getline(cin, tensp);
        cout << "Nhap don vi tinh: "; 
        getline(cin, dvt);
        cout << "Nhap gia tien: "; cin >> gia;
    }

    virtual void xuat(){    
        cout << "\nTen sp: " << tensp; 
        cout << "\nGia tien: " << gia;
        cout << "\nDon vi tinh: " << dvt;
    }
};

class electronic: public product{
    private: 
        int baohanh;
    public:
    electronic():product(){}

    void nhap(){
        cout << "Nhap nam bao hanh: "; cin >> baohanh;
    }

    void xuat(){
        cout << "\nNam bao hanh: " << baohanh;
    }
};

class clothing: public product{
    private: 
        int size;
        String color;
        String chatlieu;
    public: 
    clothing():product(){}

    void nhap(){
        cout << "Nhap size: "; cin >> size;
        cout << "Nhap mau sac: ";
        cin.ignore();
        getline(cin, color);
        cout << "Nhap chat lieu: "; 
        getline(cin, chatlieu);
    }

    void xuat(){
        cout << "\nSize: " << size;
        cout << "\nMau sac: " << color;
        cout << "\nChat lieu: " << chatlieu;
    }

};

void in (product *p[], int n){
    for (int i = 0; i < n; i++){
        p[i]-> nhap();
    }
}

void out(product *p[], int n){
    for (int i = 0; i < n; i++){
        p[i]-> xuat();
    }
}

int main(){

}