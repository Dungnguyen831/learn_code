#include <bits/stdc++.h>
using namespace std;

struct Sv
{
	char hoten[50];
	int massv;
	float tongdiem;
};

void input (Sv &a)
{
	cin.ignore(); // xóa bộ nhớ đệm dữ liệu
	cout << "nhap ho ten: "; cin.getline(a.hoten, 50);
	cout << "nhap msssv: "; cin >> a.massv;
	cout << "nhap tong diem: "; cin >> a.tongdiem;
}

void output (Sv a)
{
	cout << "ho ten sinh vien " << a.hoten << endl;
	cout << "\tma sinh vien:  " << a.massv << endl;
	cout << "\tTong diem: " << a.tongdiem << endl;
}

int main()
{
	int n;
	cout << "nhap so sinh vien ";
	cin >> n;
	Sv a[n];
	for (int i=0; i < n; i++)
	{
		cout << "Sinh vien " << i + 1 << endl;
		input (a[i]);
		cout << "\n";
	}
	//in ra danh sach sinh vien da nhap
	for (int i=0; i < n; i++)
	{
		cout << "Sinh vien " << i + 1 << endl;
		output (a[i]);
	}
	// in ra danh sach sinh vien co thanh tich xuat sac
	cout << endl << "Sinh vien co thanh tich xuat sac: \n";
	for (int i=0; i < n; i++ )
	{
		if (a[i].tongdiem == 10)
		{
			cout << "ho ten sinh vien " << a[i].hoten << endl;
			cout << "\tma sinh vien:  " << a[i].massv << endl;
			cout << "\tTong diem: " << a[i].tongdiem << endl;
		}
	}
	return 0;
}