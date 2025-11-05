#include <iostream>
using namespace std;

void InsertionSort (int a[], int n){
    int x, i, pos;
    for (i = 1; i < n; i++){
        x = a[i];
        pos = i - 1;
        while (pos >= 0 && a[pos] > x){
            a[pos + 1] = a[pos];
            pos --;
        }
        a[pos + 1] = x;
    }
}

void Display (int a[], int n){
    for (int i = 0; i < n; i++){
        cout << a[i] << " ";
    }
}

int main(){
    int a[] = {6, 8, 1, 22, 5, 7, 8, 9, 17, 25, 77, 34};
    int n = sizeof(a) / sizeof(a[0]);

    InsertionSort(a, n);
    Display(a, n);

    return 0;
}