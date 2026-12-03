#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
    int x = 5, y = 4;
    x += y; //! x= x+y
    cout << x << endl;
    x -= 2; //! x=x-2
    cout << x << endl;
    x *= 3; //! x=x*3
    cout << x << endl;
    x %= 4; //! x=x%4
    cout << x << endl;
    getch();
}