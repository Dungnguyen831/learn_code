#include <iostream>
using namespace std;

class DT {
    private: 
        int n, a[10]; //'n' la bac cua da thuc, a[] la he so
    public: 
        
        DT(){
            n=0;
            a[n] = 0;
        }
        DT(int c, int b[10]){
            n=c;
            for (int i=0; i < c; i++){
                a[i] = b[i];
            }
        }
        ~DT(){
            n=0;
            a[n] = 0;
        }
        void nhap();
        void in();
        DT tong(DT DT2);
        DT hieu(DT DT2);
};

void DT::nhap(){
    int n;
    cout << "nhap bac da thuc : "; cin >> n;
    for ( int i=0; i <= n; i++){
        cout << "a[" << i << "]" << "= ";
        cin >> a[i] ; cout <<"\n";
    }
}

void DT::in(){
    int i;
    cout << a[n] << "x^" << n;
    for ( i=n-1; i >= n; i--){
        cout << a[i] << "x^" << i;
        cout << "+";
    }
    if (a[i] >= 0) cout << "+" << a[i];
    else cout << a[i];
}


int main(){
    DT DT1, DT2;
    cout <<"nhap da thuc 1 "; DT1.nhap();
    cout <<"nhap da thuc 2 "; DT2.nhap();
    cout <<"Da thuc 1: "; DT1.in();
    cout <<"\nDa thuc 2: "; DT2.in();
    return 0;
}