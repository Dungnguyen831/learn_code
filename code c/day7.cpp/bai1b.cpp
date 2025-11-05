#include <iostream>
#include <fstream>
using namespace std;

class arr{
    protected: 
        int n, m; // n là số hàng, m là số cột
        int x[20][20];
    public: 
    arr() : n(0), m(0) {}

    arr(int n1, int m1) : n(n1), m(m1) {}

    // Đọc dữ liệu từ file
    friend ifstream &operator >> (ifstream &is, arr &a) {
        is >> a.n;
        is >> a.m;
        for (int i = 0; i < a.n; i++) {
            for (int j = 0; j < a.m; j++) {
                is >> a.x[i][j];
            }
        }
        return is;
    }

    // Ghi dữ liệu vào file
    friend ostream &operator << (ostream &os, const arr &a) {
        os << a.n << " " << a.m << endl;
        for (int i = 0; i < a.n; i++) {
            for (int j = 0; j < a.m; j++) {
                os << a.x[i][j] << " ";
            }
            os << endl;
        }
        return os;
    }

    // Phép cộng hai ma trận
    arr operator + (const arr &ar) {
        arr a(n, m);
        if (this->n == ar.n && this->m == ar.m) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < m; j++) {
                    a.x[i][j] = x[i][j] + ar.x[i][j];
                }
            }
        } else {
            cout << "Khong the cong 2 ma tran khong dong cap!" << endl;
            return a;
        }
        return a;
    }

    // Phép trừ hai ma trận
    arr operator - (const arr &ar) {
        arr a(n, m);
        if (this->n == ar.n && this->m == ar.m) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < m; j++) {
                    a.x[i][j] = x[i][j] - ar.x[i][j];
                }
            }
        } else {
            cout << "Khong the tru 2 ma tran khong dong cap!" << endl;
            return a;
        }
        return a;
    }

    // Tính tổng các phần tử viền của ma trận
    int tong2() {
        int tong = 0;

        // Tính tổng viền trên và viền dưới
        for (int j = 0; j < m; j++) {
            tong += x[0][j];       // Viền trên
            tong += x[n - 1][j];   // Viền dưới
        }

        // Tính tổng viền trái và viền phải
        for (int i = 1; i < n - 1; i++) {
            tong += x[i][0];       // Viền trái
            tong += x[i][m - 1];   // Viền phải
        }

        return tong;
    }
};

int main() {
    arr a1, a2;
    ifstream IF("D:\\Document\\Code Cpp\\input.txt");  // Đọc từ file
    ofstream OF("D:\\Document\\Code Cpp\\output.txt"); // Ghi ra file

    // Kiểm tra file có mở thành công hay không
    if (!IF) {
        cout << "Khong the mo file input.txt!" << endl;
        return 1;
    }
    if (!OF) {
        cout << "Khong the mo file output.txt!" << endl;
        return 1;
    }

    // Đọc ma trận từ file
    IF >> a1;
    IF >> a2;

    // Thực hiện phép toán ma trận
    arr tong = a1 + a2;
    arr hieu = a1 - a2;
    int tong1 = a1.tong2();
    int tong2 = a2.tong2();

    // Ghi kết quả vào file
    OF << "Hai ma tran:\n" << a1 << endl << a2;
    OF << "\nTong 2 ma tran:\n" << tong;
    OF << "\nHieu 2 ma tran:\n" << hieu;
    OF << "\nTong 4 vien cua ma tran 1:\n" << tong1;
    OF << "\nTong 4 vien cua ma tran 2:\n" << tong2;

    // Đóng file sau khi hoàn thành
    IF.close();
    OF.close();

    return 0;
}
