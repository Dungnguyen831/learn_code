#include <iostream>
using namespace std;
//Them phan tu
void thempt (int a[], int &n, int x, int pos){
    if (pos >= 0 && pos <= n){
        for (int i = n; i > pos; i--){
            a[i] = a[i - 1];
            a[pos] = x;
            n++;
        }
    }
    else cout << "Khong hop le";
}

// Tim phan tu muon xoa
int timpt (int a[], int &n, int x){
    for (int i = 0; i < n; i ++){
        if (a[i] == x) return i;
    }
    return -1;
}

// Xoa phan tu
void xoapt (int a[], int &n, int x){
    int pos = timpt(a, n ,x);
    if (pos == -1) cout << "Khong tim thay phan tu";
    else {
        for (int i = pos;  i < n - 1; i ++){
            a[i] = a[i + 1];
        }
        n--;
        cout << "Da xoa phan tu!";
    }
}

// In ra phan tu
void display (int a[], int &n){
    for (int i = 0; i < n; i ++){
        cout << a[i] << " ";
    }
}

int main(){
    int n = 5;
    int *a = new int [n]{1, 2, 3, 4, 5};

    cout << "Mang ban dau: " ;
    display(a, n); 
    cout << endl;

    cout << "Mang sau khi them 1 phan tu: " ;
    thempt(a, n, 99, 4);
    display(a, n);
    cout << endl;

    cout << "Xoa phan tu 99: " ;
    xoapt (a, n, 99);
    cout << endl;

    cout << "Mang sau khi xoa 1 phan tu: " ;
    display (a, n);
    return 0;
}