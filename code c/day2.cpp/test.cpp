#include <iostream>
using namespace std;

class SP {
    private:
    int phanThuc, phanAo;
    public:
    SP() {
        phanAo = phanThuc = 0;
    }
    SP(int phanThuc, int phanAo) : phanThuc(phanThuc), phanAo(phanAo) {}
    friend istream & operator >> (istream &is, SP &p) {
        cout << "Phan thuc: "; is >> p.phanThuc;
        cout << "Phan ao: "; is >> p.phanAo;
        return is;
    }
    friend ostream & operator << (ostream &os, SP &p) {
        if(p.phanAo < 0) os << p.phanThuc << " - " << p.phanAo * (-1) << "i";
        else os << p.phanThuc << " + " << p.phanAo << "i";
        return os;
    }
    SP operator+(SP p) {
        int x = this->phanThuc + p.phanThuc;
        int y = this->phanAo + p.phanAo;
        SP result(x, y);
        return result;
    }
    SP operator-(SP p) {
        int x = this->phanThuc - p.phanThuc;
        int y = this->phanAo - p.phanAo;
        SP result(x, y);
        return result;
    }
    SP operator*(SP p) {
        int x = this->phanThuc * p.phanThuc - this->phanAo * p.phanAo; // ac - bd
        int y = this->phanThuc * p.phanAo + this->phanAo * p.phanThuc; // ad + bc
        SP result(x, y);
        return result;
    }
    SP operator/(SP p) {
        int x = (this->phanThuc * p.phanThuc + this->phanAo * p.phanAo) / (p.phanThuc * p.phanThuc + p.phanAo * p.phanAo);
        int y = (this->phanAo * p.phanThuc - this->phanThuc * p.phanAo) / (p.phanThuc * p.phanThuc + p.phanAo * p.phanAo);
        SP result(x, y);
        return result;
    }
};

int main() {
    int n;
    SP result;
    cout << "Nhap n: "; cin >> n;
    SP *s = new SP[n];
    for(int i = 0; i < n; i++) {
        cin >> s[i];
    }
    result = s[0];
    for(int i = 1; i < n; i++) {      
        result = result * s[i];
    }
    cout << result;
    delete[] s;
    return 0;
}
