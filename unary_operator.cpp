#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
    //! unary operator need only 1 veriable
    //! example +x,-x,x++,x--

    //! unary +x, only giver the positive number.
    //! unary -x, gives only negative number.
    //! unary ++x, increase the number +1, every time before it use.
    //! unary --x, decrease the number -1, every time before it use.
    //! x++ increase the number after it use.
    //! x-- decrease the number after it use.
    //! ++x (prefix increment), x++ (postfix increment)
    //! --x (prefix decrement), x-- (postfix decrement)
    int x = 2;
    cout << +x << endl;
    cout << -x << endl;
    cout << ++x << endl;
    cout << --x;
    cout << x++;
    cout << x--;

    getch();
}