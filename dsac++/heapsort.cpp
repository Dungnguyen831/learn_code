#include <iostream>
using namespace std;

void Shift(int a[], int n, int i){
    int L = 2 * i + 1;
    int R = 2 * i + 2;
    int x = i;

    if (L < n && a[L] > a[x]) x = L;
    if (R < n && a[R] > a[x]) x = R;
    if (x != i){
        swap(a[i], a[x]);
        Shift(a, n, x);
    }
}

void heapSort(int a[], int n){
    //max heap
    for (int i = n / 2 - 1; i >= 0; i--) 
        Shift(a, n, i);

    //lay phan tu tu heap
    for (int i = n - 1; i > 0; i--){
        swap(a[0], a[i]);
        Shift(a, i, 0);
    }
}

void Print(int a[], int n){
    for (int i = 0; i < n; i++){
        cout << a[i] << " ";
    }
}

int main(){
    int a[] = {10, 22, 5, 6, 44, 70, 23, 6};
    int n = sizeof(a) / sizeof(a[0]);
    
    cout << "Mang ban dau: "; Print(a, n);
    heapSort(a, n);
    cout << endl << "Mang sau khi sap xep: "; Print(a, n);
    return 0;
}