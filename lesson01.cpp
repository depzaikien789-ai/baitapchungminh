//comment trn 1 dong
/*
comment tren nhieu dong
*/
//su dung thu vien: #include<ten>
#include <iostream>
using namespace std;
int main()
{
    //1. nhap/xuat du lieu 
    //cu phap nhap: cin>>bien;
    //cu phap xuat: cout<<"chuoi"<<bien;
    //2. bien (variabl): su dung de luu tru cac gia tri; 
    // ho tro tinh toan trong chuong trinh 
    // cu phap khai bao bien: kieu_du_lieu ten_bien; 
    // quy tac da them bien:
    //    +ko du dung ki tu dac biet 
    //    +so khong duoc dat o dau 
    //    +phan biet chu hoa va chu thuog
    //    +ten bien la UNIQUE (khong trung nhau)
    int number = 10;//Integer - số nguyên
    float PI = 3.14;//Float - số thực 
    bool isstudent = true;// Boolean - Luận lý
    char bloodType = 'A';//Character - ký tự 
    //cout<<"nhom mau: "<<bloodType;
    //3. Toan tu so hoc (Math Opertors)
    int a = 3, b = 5;
    cout<<"a + b ="<< a + b<<endl;
    cout<<"a - b ="<< a - b<<endl;
    cout<<"a * b ="<< a * b<<endl;
    cout<<"a / b ="<< a / b<<endl;
    cout<<"a \% b ="<< a % b<<endl;
    return 0;
}