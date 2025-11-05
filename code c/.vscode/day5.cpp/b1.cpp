//Không khai báo mảng trong class

#include <iostream>
#include <math.h>
using namespace std;

class thisinh{
    private:
    string mathisinh;
    string hoten;
    int dtoan, dly, dhoa;
    public:
    
    thisinh(){}

    thisinh(string ma, string ten, int toan, int ly, int hoa){
        mathisinh = ma;
        hoten = ten;
        dtoan = toan;
        dly = ly;
        dhoa = hoa;
    }

    float tongdiem(){
        return dtoan + dly + dhoa;
    }

    void nhapd(){
        cin.ignore();
        getline(cin,mathisinh);
        getline(cin,hoten);
        cin >> dtoan >> dly >> dhoa;
    }

    void xuatd(){
        cout <<"Ma so thi sinh: " << mathisinh <<endl;
        cout <<"Ho va ten: " << hoten << endl;
        cout <<"Diem Toan: " << dtoan << "\tDiem ly: " << dly << "\tDiem hoa: " << dhoa <<endl;
        cout <<"Tong diem: " << tongdiem();
    }
};

thisinh thisinhmax(thisinh ts[], int n){
    thisinh max = ts[0];
    for (int i=1; i<n; i++){
        if (ts[i].tongdiem() > max.tongdiem()){
            max = ts[i];
        }
    }
    return max;
}

int main (){
    int n;
    thisinh ts[20];
    cout << "Nhap so thi sinh du thi: "; cin >> n;

    for (int i=0; i<n; i++){
        cout << "Thi sinh thu " << i+1 << endl ;
        ts[i].nhapd();
    }

    for (int i=0; i<n; i++){
        cout <<"Thong tin thi sinh thu "<< i+1 << endl;
        ts[i].xuatd();
        cout <<endl;
    }

    cout <<"Thi sinh co tong diem cao nhat: " <<endl;
    thisinhmax(ts, n).xuatd();
    return 0;
}