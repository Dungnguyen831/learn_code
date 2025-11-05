#include <iostream>
using namespace std;

int ucln(int a, int b){
    if (a == b) return a;
    else {
        if (a > b) return ucln(b, a - b);
        else return ucln (a, b - a);
    }
}

int main(){
    int a, b;
    cout << "Nhap a, b: ";
    cin >> a >> b;
    cout << ucln(a, b);
}