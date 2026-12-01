#include <iostream>
#include <conio.h>
#include <climits>
using namespace std;
int main()
{
    auto number1 = string(""), number2 = string("");
    cout << "Enter your first number" << endl;
    getline(cin, number1);
    cout << "Enter your second number " << endl;
    getline(cin, number2);
    if (number1.empty(), number2.empty())
    {
        cout << "These number are not valid";
    }
    else
    {

        cout << "These number are valid" << endl;
        cout << " first number is = " << number1 << endl;
        cout << "second number is =" << number2 << endl;
        cout << "Thank you ";
        getch();
    }
}