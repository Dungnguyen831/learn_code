#include<iostream>
#include<conio.h>
#include<string>
#include<iomanip>
using namespace std;   
class product
{
protected:
    string ten, dvt;
    double gia;
public:
virtual void hienthi() const = 0;
};
class electronic :public product
{
    private:
    int nambh;
    public:
    void nhap() 
 {
    cout<<"\n nhap ten sp ="; getline(cin,ten);
    cout<<"\n nhap gia ="; cin>>gia;
    cout<<"\n nhap don vi tinh ="; getline(cin,dvt);
    cout<<"\n nhap nam bh ="; cin>>nambh;
 }
 void hienthi()const override
 {
    cout<<"ten \t"<<"gia \t"<<"DVT \t"<<nambh;
    cout<<ten<<"\t"<<gia<<"\t"<<dvt<<"\t"<<nambh;
 } 
};

class clothing :public product
{
 private:
  string sz, ms, chat;
 public:
 void hienthi()const override
 {
  cout<<"ten \t"<<"gia \t"<<"DVT \t"<<"Size \t"<<"color";
  cout<<ten<<"\t"<<gia<<"\t"<<dvt<<"\t"<<sz<<"\t"<<ms;
 } 
 
};
main()
{
 electronic p[5];
 int i;
 for (i=0; i<5; i++)
  p[i].nhap();
getch();
}