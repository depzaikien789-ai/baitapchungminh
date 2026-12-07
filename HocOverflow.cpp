#include <iostream>
int main(){
    int a = 2147483647;//MAX_INT
    int b = -2147483648;//Min_INT
    std::cout<<a + 1;
    // neu tran gia tri:
    // lieu thi may tinh se xu ly
    // doi voi kieu so:
    //-MAX + 1 = MIN
    //-MIN -1 = MAX
    double d = 5 ;// gia tri
    double e = d;// gan bien e = 5
    e = d + 1 - 4;//gan bien thuc
    double f, g, h, j;
    f = g = h = j = 20;//gan nhieu gia bien cung mot luc 
    std::cout<<"\n F = "<<f;
    return 0;
}