#include <iostream>
#include <math.h>
using namespace std;

class sv{
    private: 
        string ht;
        int ns;
        int toan, van, anh, dtb;
    public:
        void nhap();
        void intt();
        void thilai(sv sv1);
        void khoaluan(sv sv1);
};

void sv::nhap(){
    cout<< "nhap ho ten: "; 
    cin.ignore();
    getline (cin, ht);
    cout<< "nhap nam sinh: "; cin >> ns;
    cout<< "nhap diem 3 mon toan van anh: "; cin >> toan >> van >> anh;
}

void sv::intt(){
    cout << "\nho va ten: " << ht;
    cout << "\nnam sinh: " << ns;
    cout << "\ndiem mon toan: " << toan;
    cout << "\ndiem mon van: " << van;
    cout << "\ndiem mon anh: " << anh;
    cout << "\ndiem trung binh he so 4: " << (((toan + van + anh)/3) * 4) / 10.0;
    
}

void sv::thilai(sv sv1){
    if (toan < 5 || van < 5 || anh < 5)
    sv1.intt();
}

void sv::khoaluan(sv sv1){
    if (toan > 7 && van > 7 && anh > 7)
    sv1.intt();
}

int main(){
    int n;
    cout <<"nhap so sinh vien: ";
    cin>> n;
    sv s[20];
    cout <<"nhap thong tin cua sinh vien: \n";
    for (int i=0; i<n; i++){
        cout <<"sinh vien thu " << i+1 << "\n";
        s[i].nhap();
        cout << "\n";
    }
// thong tin sinh vien
    for (int i=0; i<n; i++){
        cout << "Thong tin cua sinh vien thu " << i+1;
        s[i].intt();
        cout << "\n";
        cout << endl;
    }
// danh sach thi lai
    cout << "\nDanh sach sinh vien thi lai: \n";
    for (int i=0; i<n; i++){
        s[i].thilai(s[i]);
    }

// danh sach sinh vien lam khoa luan
    cout << "\nDanh sach sinh vien lam khoa luan: \n";
    for (int i=0; i<n; i++){
        s[i].khoaluan(s[i]);
    }
    return 0;
}