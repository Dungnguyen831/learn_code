#include <iostream>
using namespace std;


class ps{
    protected:
        int ts;
        int ms;
    public: 
        ps(){
            ts = ms = 0;
        }
        ps(int tu, int mau){
            ts = tu;
            ms = mau;
        }

        friend istream &operator >> (istream &is, ps &a);
        friend ostream &operator << (ostream &os, ps a);
        
        ps operator + (ps b){
            ps tong;
            tong.ts = ts * b.ms + b.ts * ms;
            tong.ms = ms * b.ms;
            return tong;
        }
        ps operator - (ps b){
            ps hieu;
            hieu.ts = ts * b.ms - b.ts * ms;
            hieu.ms = ms * b.ms;
            return hieu;
        }
        ps operator * (ps b){
            ps tich;
            tich.ts = ts * b.ts;
            tich.ms = ms * b.ms;
            return tich;
        }
        ps operator / (ps b){
            ps thuong;
            thuong.ts = ts * b.ms;
            thuong.ms = ms * b.ts;
            return thuong;
        }
        int ucln(int a, int b){
            int uc=a;
            while (a != b)
            if (a>b) a -= b;
            else b -= a;
            uc = a;
            return uc;
        }

        ps rutgon(){
            ps ps1;
            ps1.ts = ts / ucln(ts, ms);
            ps1.ms = ms / ucln(ts, ms);
            return ps1;
        }
};

class ps2: public  ps{
    public:
        ps2 operator = (ps2 b){
            this->ts = b.ts;
            this->ms = b.ms;
            return *this;
        }

        bool operator > (ps2 b){
            return (ts * b.ms > b.ts * ms);           
        }

        bool operator < (ps2 b){
            return (ts * b.ms < b.ts * ms);           
        }


};

istream &operator >> (istream &is , ps &a){
    cout << "nhap tu so: "; is >> a.ts;

    do {
        cout << "nhap mau so: "; is >> a.ms;
        if (a.ms == 0){
            cout <<"Mau so khong duoc bang 0! Vui long nhap lai.\n";
        }
    } while (a.ms == 0);
    return is;
}

ostream &operator << (ostream &os, ps a){
    os << a.ts << "/" << a.ms;
    return os;
}

int main(){
    ps2 a[10];
    int n;
    cout <<"nhap so phan tu: ";
    cin >> n;
    for (int i=0; i<n; i++){
        cout << "nhap phan so thu " << i+1 << endl;
        cin >> a[i];
    }

    for (int i = 0; i < n; i++){
        cout << "phan so " << i + 1 << " : ";
        cout << a[i] << endl;
    }

    for (int i = 0; i < n; i++){
        cout << "rutgon ps " << i + 1 << " : ";
        cout << a[i].rutgon();
        cout << endl;
    }
//
    
    ps sum(0,1);
    for (int i = 0; i < n; i++){
        sum = sum + a[i];
    }
    cout << "Tong cac phan so: " << sum.rutgon() << endl;

    ps tich(1,1);
    for (int i = 0; i < n; i++){
        tich = tich * a[i];
    }
    cout << "Tich cac phan so: " << tich.rutgon() << endl;
    
    ps thuong = a[0];
    for (int i = 1; i < n; i++){
        thuong = thuong / a[i];
    }
    cout << "Thuong cac phan so: " << thuong.rutgon() << endl;
    
    ps hieu = a[0] ;
    for (int i = 1; i < n; i++){
        hieu = hieu - a[i];
    }
    cout << "Hieu cac phan so: " << hieu.rutgon() << endl;

    
    ps2 temp;
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(a[j]>a[i]){
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }

    cout << "Danh sach cac phan so theo thu tu giam dan: ";
    for (int i = 0; i < n; i++){
        cout << a[i] << " ";
    }
}


