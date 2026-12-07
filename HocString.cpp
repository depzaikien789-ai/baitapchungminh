/*
String - kieu chuoi: luu tru 
nhieu ky tu (char). gia tri cua
kieu chuoi phai dat trong cap
dau "".
vi du: "CNTT 20-04"; "HTML"
*/
//muom su dung kieu string, phai
// muon su dung thu vien string
#include <iostream>
#include <string>
using namespace std;
int main(){
    //khai bao bien va gan gia tri 
    //string
    string s1 = "xin chao";
    string s2 = ("C++");
    string s3 = {'H','T','M','L'};
    //phep noi chuoi 
    string s4 = s1 + ' ' + s2;
    cout << s4;
    //do dai chuoi
    cout<<"\nLength: "<< s4.length();
    string s5 = " ";
    cout <<s5[0];
    cout <<"your name: ";
    string name;
    //nhap chuoi tu man hinh console
    getline(cin, name);
    cout << "xin chao "<<name;
    return 0;
}
