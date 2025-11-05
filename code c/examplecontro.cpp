#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main ()
{
    int *a;
    int N = 1000.1;

    cout << "dia chi cua N:  " << &N << endl;
    cout << "dia chi cua a: "<< a << endl;

    a = &N;
    cout << "gia tri cua con tro a;  " << *a << endl;
    return 0;
}