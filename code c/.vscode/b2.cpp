#include <iostream>
using namespace std;

class dathuc{
    private: 
        int bacdt, heso[20];
    public: 
        dathuc(){
            bacdt = 0;
            heso[bacdt] = 0;
        }
        dathuc(int a, int b[20]){
            bacdt = a;
            for (int i = 0; i < a; i++){
                heso[i] = b[i];
            }
        }

        void nhap(){
            cout << "Nhap bac cua da thuc";
            cin >> bacdt;
            cout << "Nhap he so: ";
            for (int i = 0; i <= bacdt; i++){
                cin >> heso[i];
            }
        }

        void xuat(){
            cout << "Ta co da thuc bac " << bacdt << endl;
            int n = bacdt;
            cout << heso[0] << "x^" << bacdt; 
            for (int i = 1; i <= n - 1; i++){                            
                if (heso[i] < 0){
                    cout << heso[i] << "x^" << bacdt - 1;                
                }
                if (heso[i] > 0){
                    cout << "+" <<heso[i] << "x^" << bacdt - 1;                    
                }               
                bacdt--;
            }
            cout << "+" <<heso[n];
        }

        friend operator 
};

int main(){
    dathuc dt1, dt2;
    cout << "Nhap da thuc 1: \n";
    dt1.nhap();
    cout << "Nhap da thuc 2: \n";
    dt2.nhap();

    dt1.xuat();
    cout <<endl;
    dt2.xuat();
    return 0;
}