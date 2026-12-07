#include<iostream>
using namespace std;
int main()
{
//viết chương nhập vào lần lượt số tiền
// mà giang kiếm đc trong 2 ngày. tính
// số tiền trung bình mà giang kiếm đc
// mỗi ngày.
//=============phan tich van de===========
// -input: so tien ngay 1, so tien ngay 2
// - ouput: trung binh moi ngay
// - process:
//B1: khai bao bien: n1, n2, tb
int m1, m2;
double tb;
//B2: Nhap du lieu m1, m2
cout<<"nhap so tien ngay 1: ";
cin>>m1;
cout<<"nhap so tien ngay 2: ";
cin>>m2;
//B3: tinh trung binh 
tb = (double)(m1 + m2) / 2;
//B4: in ket qua
cout<<"TB: "<<tb;
return 0; 
}