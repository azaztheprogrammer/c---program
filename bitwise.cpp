#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
    int a = 32;
    int b = 23;
    int c;
    /* & = bitwise and
    | = bitwise or
    ^ = bitwise xor
    >> = bitwise right shift
    >> = bitwise left shift
    ~ = bitwise not*/
    c = a & b;
    cout << "c bitwise and is = " << c << endl;
    c = a | b;
    cout << "c bitwise or is = " << c << endl;
    c = a ^ b;
    cout << "c bitwise xor is = " << c << endl;
    c = a >> 2;
    cout << "c bitwise right shift is = " << c << endl;
    c = a << 2;
    cout << "c bitwise left shift is = " << c << endl;
    c = ~a;
    cout << " c bitwise not is =" << c << endl;
    getch();
}