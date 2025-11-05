#include <iostream>
#include <math.h>
using namespace std;
class mang1c{
    private: 
        int a[100];
        int pt;
    public: 
        void nhap();
        void xuat();
        int tong(); // Tổng các phần tử có giá trị chẵn trong mảng
        int max();
        void sapxep();
        mang1c(){
            pt = 0;
        }
        mang1c(int pt1){
            pt = pt1;
        }
};

void mang1c:: nhap(){
    cout <<"nhap so phan tu "; cin >> pt;
    for (int i=0; i<pt; i++){
        cout <<"a[" << i << "] = "; cin >> a[i];
    }
}

void mang1c:: xuat(){
    for (int i=0; i<pt; i++){
        cout << a[i] << " ";
    }
}

int mang1c::tong(){
    int sum = 0;
    for (int i=0; i<pt; i++){
        if (a[i] % 2 == 0){
            sum += a[i];
        }
    }
    return sum;
}

int mang1c::max(){
    int max1;
    for (int i=0; i<pt; i++){
        for (int j= i+1; j<pt; j++){
            if (a[j] > a[i]){
                max1 = a[j];
            }
        }
    }
    return max1;
}

void mang1c::sapxep(){
    for (int i=0; i<pt; i++){
        for (int j=i+1; j<pt; j++){
            if (a[i] < a[j]){
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }xuat();
}

int main(){
    mang1c arr1;
    cout<<"nhap vao mang: "; arr1.nhap();
    cout<<"\ncac phan tu cua mang: "; arr1.xuat();
    cout<<"\nTong cac phan tu chan trong mang: " << arr1.tong();
    cout<<"\nPhan tu lon nhat trong mang: " << arr1.max();
    cout<<"\nSap xep cac phan tu giam dan: "; 
    arr1.sapxep();
    return 0;
}
