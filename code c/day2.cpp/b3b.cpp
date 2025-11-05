#include <iostream>
using namespace std;

class matrix{
    private: 
        int x[20][20];
        int n;
    public: 
        matrix(){
            n = 0;
            for (int i = 0; i < 20; i++){
                for (int j = 0; j < 20; j++){
                    x[i][j] = 0;
                }
            }
        }

        matrix (int x1[20][20], int n1){
            n = n1;
            for (int i = 0; i < n; i++){
                for (int j = 0; j < n; j++){
                    x[i][j] = x1[i][j];
                }
            }
        }

        matrix operator + (matrix mt){
            matrix rs;
            rs.n = n;
            for (int i = 0; i < n; i++){
                for (int j = 0; j < n; j++){
                    rs.x[i][j] = x[i][j] + mt.x[i][j];
                }
            }
            return rs;
        } 

        matrix operator - (matrix mt){
            matrix rs1;

            for (int i = 0; i < n; i++){
                for (int j = 0; j < n; j++){
                    rs1.x[i][j] = x[i][j] - mt.x[i][j];
                }
            }
            return rs1;
        }

        matrix operator * (matrix mt){
            matrix rs3;
            
            for (int i = 0; i < n; i++){
                for (int j = 0; j < n; j++){
                    rs3.x[i][j] = 0;
                    for (int k = 0; k < n; k++){
                        rs3.x[i][j] = rs3.x[i][j] + x[i][k] * mt.x[k][j];
                    }                    
                }
            }

            return rs3;
        }

        void nhap(){
            cin >> n;
            for (int i = 0; i < n; i++){
                for (int j = 0; j < n; j++){
                    cin >> x[i][j];
                }
            }
        }

        void xuat(){
            for (int i = 0; i < n; i++){
                for (int j = 0; j < n; j++){
                    cout << x[i][j] << "\t";
                }
                cout << endl;
            }
        }
};

int main(){
    matrix mt1, mt2;
    cout << "Nhap vao 2 ma tran" << endl;
    cout << "Nhap so hang cot cua ma tran vuong:  ";
    cout <<endl;   

    cout << "nhap ma tran 1: ";
    mt1.nhap();
    cout << "nhap ma tran 2: ";
    mt2.nhap();

    cout << "Ma tran 1: " << endl;
    mt1.xuat();
    cout << "\nMa tran 2: " << endl;
    mt2.xuat();
    cout << endl;
    
    matrix tong = mt1 + mt2;
    matrix tich = mt1 * mt2;
    matrix hieu = mt1 - mt2; 

    cout << "Tong cua 2 ma tran: " << endl;
    tong.xuat();
    cout << "\nHieu cua 2 ma tran: " << endl;
    hieu.xuat();
    cout << "\nTich cua 2 ma tran: " << endl;
    tich.xuat();

    return 0;
}