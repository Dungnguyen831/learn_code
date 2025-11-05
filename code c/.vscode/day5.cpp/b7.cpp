#include <iostream>
using namespace std;

class nguoi{
    private: 
    string maso, hoten;
    int salary;
    public:
    friend istream &operator >> (istream &is, nguoi &a){
        cout <<"nhap ma so";
        cin.ignore();
        getline (cin, maso);
        cout <<"nhap hoten";
        getline (cin, hoten);
        cin >> salary;
    }
};

class bienche: public nguoi {
    private:
    float hesoluong;
    int phucap;
    public: 
    friend istream &operator >> (istream &is, bienche &a){
        cin >> a;
        cout << "nhap he so luong: "; cin >> hesoluong;
        cout << "nhap phu cap: "; cin >> phucap;
    }
    friend ostream &operator << (ostream &os, bienche a){
    }
    
};

class hopdong: public nguoi{
    private: 
    int tiencong, songaylamvc;
    float hesovuotgio;
    public: 
    friend istream &operator >> (istream &is, hopdong &a){
        cin >> a;
        cout << "Tien cong: "; cin >> tiencong;
        cout << "So ngay lam vc: "; cin >> songaylamvc;
        cout << "He so vuot gio: "; cin >> hesovuotgio;
    }
    friend ostream &operator << (ostream &os, hopdong a);
};