#include <iostream>
#include <fstream>
using namespace std;

class arr{
    protected: 
        int n, m; //n la so hang , m la so cot
        int x[20][20];
    public: 
    arr(){}

    arr(int n1, int m1){
        n = n1;
        m = m1;
    }

    friend ifstream &operator >> (ifstream &is, arr &a){
        cout << "Nhap so hang: "; is >> a.n;
        cout << "Nhap so cot: "; is >> a.m;
        cout << "Nhap ma tran: ";
        for (int i = 0; i < a.n; i++){
            for (int j = 0; j < a.m; j++){
                is >> a.x[i][j];
            }
        }
        return is;
    }

    friend ostream &operator << (ostream &os, const arr &a){
        for (int i = 0; i < a.n; i++){
            for (int j = 0; j < a.m; j++){
                os << a.x[i][j] << " ";
            }
            os << endl;
        }
        return os;
    }

    arr operator + (arr ar){
        arr a(n, m);
        if (this->n == ar.n && this->m == ar.m){
            for (int i = 0; i < n; i++){
                for (int j = 0; j < m; j++){
                    a.x[i][j] = x[i][j] + ar.x[i][j];
                }
            }
        } else cout << "Khong the cong 2 ma tran khong dong cap!";
        return a;
    }

    arr operator - (arr ar){
        arr a(n, m);
        if (this->n == ar.n && this->m == ar.m){
            for (int i = 0; i < n; i++){
                for (int j = 0; j < m; j++){
                    a.x[i][j] = x[i][j] - ar.x[i][j];
                }
            }
        } else cout << "Khong the tru 2 ma tran khong dong cap!";
        return a;
    }

    int tong2(){        
        int tong = 0;
        for (int i = 0; i < n; i = i + (n-1)){
            for (int j = 0; j < m; j++){
                tong = tong + x[i][j];
            }
        }

        for (int j = 0; j < m; j = j + (n-1)){
            for (int i = 0; i < n; i++){
                tong = tong + x[i][j];
            }
        }
        return tong;
    }
};



int main(){
    arr a1, a2;
    ifstream IF("D:\\Document\\Code Cpp\\input.txt");
    ofstream OF("D:\\Document\\Code Cpp\\output.txt");

    IF >> a1;
    IF >> a2;

    arr tong = a1 + a2;
    arr hieu = a1 - a2;
    int tong1 = a1.tong2();
    int tong2 = a2.tong2();

    OF << "Hai ma tran: \n" << a1 << endl << a2;
    OF << "\nTong 2 ma tran: \n" << tong;
    OF << "\nHieu 2 ma tran: \n" << hieu;
    OF << "\nTong 4 vien cua ma tran 1: \n" << tong1;
    OF << "\nTong 4 vien cua ma tran 2: \n" << tong2;

    IF.close();
    OF.close();

    return 0;
}