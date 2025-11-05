#include<iostream>
#include<vector>
using namespace std;

class matrix {
private:
    int row, col;
    int **arr;
public:
    matrix() : row(0), col(0), arr(nullptr) {}
    matrix(int row, int col) : row(row), col(col) {
        arr = new int*[row];
        for(int i = 0; i < row; i++) {
            arr[i] = new int[col];;
        }
    } 

    int** getArr() {
        return this->arr;
    }

    int getRow() {
        return this->row;
    }

    int getCol() {
        return this->col;
    }

    friend ostream &operator<<(ostream &os, matrix m) {
        for(int i = 0; i < m.row; i++) {
            for(int j = 0; j < m.col; j++) {
                os << m.arr[i][j] << " ";
            }
            os << endl;
        }
        return os;
    }

    friend istream &operator>>(istream &is, matrix &m) {
        cout << "Nhap so hang: "; is >> m.row;
        cout << "Nhap so cot: "; is >> m.col;
        m.arr = new int*[m.row];
        for(int i = 0; i < m.row; i++) {
            m.arr[i] = new int[m.col];
        }
        for(int i = 0; i < m.row; i++) {
            for(int j = 0; j < m.col; j++) {
                is >> m.arr[i][j];
            }
        }
        return is;
    }

    friend matrix add(matrix a, matrix b);
    friend matrix subtract(matrix a, matrix b);

    void freeUp() {
        for(int i = 0; i < row; i++) {
            delete[] arr[i];
        }
        delete[] arr;
    }
};

matrix add(matrix a, matrix b) {
    if(a.row != b.row || a.col != b.col) {
        cout << "Hai ma tran khong dong cap";
    } else {
        matrix result(a.row, a.col);
        for(int i = 0; i < a.row; i++) {
            for(int j = 0; j < a.col; j++) {
                result.arr[i][j] = a.arr[i][j] + b.arr[i][j];
            } 
        }
        return result;
    }
}
 
matrix subtract(matrix a, matrix b) {
    if(a.row != b.row || a.col != b.col) {
        cout << "Hai ma tran khong dong cap";
    } else {
        matrix result(a.row, a.col);
        for(int i = 0; i < a.row; i++) {
            for(int j = 0; j < a.col; j++) {
                result.arr[i][j] = a.arr[i][j] - b.arr[i][j];
            } 
        }
        return result;
    }
}

void tong4dgvien(matrix a) {
    int **temp = a.getArr();
    int row = a.getRow();
    int col = a.getCol();
    int sum = 0;
    for(int j = 0; j < col; j++) {
        sum += temp[0][j]; // hang thu nhat
        sum += temp[row - 1][j]; // hang cuoi cung
    }
    for(int i = 1; i < row - 1; i++) {
        sum += temp[i][0];          // cot dau tien
        sum += temp[i][col - 1];    // cot cuoi cung
    }
    cout << "Tong 4 duong vien cua ma tran la: " << sum;
}

int main() {
    matrix a;
    matrix b;
    cin >> a;
    // cin >> b;
    // cout << subtract(a, b);
    tong4dgvien(a);
    b.freeUp();
    a.freeUp();
    return 0;
}