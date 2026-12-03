#include <iostream>
#include <iomanip>
#include <conio.h>
using namespace std;
int main()
{
    /*-showpoint use for = showing poin(.) in every answer
example : 12.0000
-noshowpoint is the oposite of showpoint.
-fixed is the keyword thar use for how many number you want after poit (.).
example : 12.00
formation : cout <<fixed <<setprecision(2).
=setw is the formation that defined that how many  space your word taken.
exmaple : setw (20)- it take 20 space then print your output.
*/
    float num1, num2;
    cout << "Enter 2 numbers: ";
    cin >> num1 >> num2;
    //! sum operator
    cout << showpoint;
    cout << fixed;
    cout << setprecision(2);
    float sum = num1 + num2;
    cout << "Sum is =" << sum << endl;
    //! minius operator
    cout << noshowpoint;
    float minius = num1 - num2;
    cout << "minius is = " << minius << endl;
    //! division
    double div = (float)num1 / num2;
    cout << "Division is =" << setw(15) << div << endl;
    //! vagsesh
    int sesh = (int)num1 % (int)num2;
    cout << "Vagsesh is =" << sesh;
    getch();
}