#include <iostream>
using namespace std;

void QuickSort(int a[], int L, int R){
    int i , j;
    int x = a[(L + R) / 2];
    i = L, j = R;
    do{
        while (a[i] < x) i++;
        while (a[j] > x) j--;
        if (i <= j){
            swap(a[i], a[j]);
            i++;
            j--;
        } 
    } while (i <= j);
    if (L < j) QuickSort(a, L, j);
    if (R > i) QuickSort(a, i, R);
}

void Print(int a[], int n){
    for (int i = 0; i < n; i++){
        cout << a[i] << " ";
    }
}

int main(){
    int a[] = {20, 11, 23, 50, 4, 16, 33, 8};
    int n = sizeof(a) / sizeof(a[0]);

    Print(a, n);
    cout << endl;
    QuickSort(a, 0, n - 1);
    Print(a, n);
    return 0;
}