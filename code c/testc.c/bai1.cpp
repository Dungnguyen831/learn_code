#include <iostream> 
using namespace std;
int main()
{
    int a, b, tong, hieu, tich;
    float thuong;
    cout <<" nhap a= "; cin >> a;
    cout <<" nhap b= "; cin >> b;
    cout <<" \n tong= " << a + b;
    cout <<" \n hieu= " << a - b;
    cout <<" \n tich= " << a * b;
    cout <<" \n thuong= " << (float) a/b;
    return 0;
}