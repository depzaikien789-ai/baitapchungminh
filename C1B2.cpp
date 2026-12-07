#include <iostream>
using namespace std;
int main()
{
    /*
    phan tich bai toan van lam ro:
    -input la gi?
    -output la gi?
    - Process cac buoc thuc hien?

    input: 58%, 8,6
    output: Tinh tong hai so nguyen va gan cho bien total
    process:
    B1: Khai bao bien a, b, total
    B2: gan gia trij cho a, b
    B3: tinh tong gia tri 
    B4: in ket qua ra man hinh 
    */
    // B1: Khai bao bien a, b, total
    int a, b, total;//defalt = 0
    // B2: gan gia trij cho a, b
    a = 50;
    b = 100;
    // B3: tinh tong gia tri
    total =a + b; 
    // B4: in ket qua ra man hinh
    cout<<"a + b = "<<total;
   return 0;
}