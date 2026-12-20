#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
  //Input: Nam, Nữ
  //Output: %Nam, %Nữ
  //B1. Khai báo 2 biến
  int nam, nu;
  //B2. Nhập dữ liệu
  cout<<"Nhap so luong nam: ";
  cin>>nam;
  cout<<"Nhap so luong nu: ";
  cin>>nu;
  if(nam < 0 || nu < 0)
  {
    cout<<"Loi nhap du lieu!";
    return 0;
  }
  //B3. Tính tỉ lệ
  float pMale = (float)nam / (nam + nu) * 100;
  float pFemale = (float)nu / (nam + nu) * 100;
  //B4. In kết quả
  cout<<"Percent of male: "<<fixed<<setprecision(2)<<pMale<<"%\n";
  cout<<"Percent of female: "<<fixed<<setprecision(2)<<pFemale<<"%\n";
  return 0;
}
