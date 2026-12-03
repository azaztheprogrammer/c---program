#include <iostream>
#include <conio.h>
#include <iomanip>
using namespace std;
int main ()
{
    int num1,num2;
    cout << "Enter 2 numbers: ";
    cin>>num1 >>num2;
    //! sum operator
    int sum= num1+num2;
    cout << "Sum is =" <<sum <<endl;
    //! minius operator
    int minius = num1-num2;
    cout << "minius is = "<<minius <<endl;
    //!division
    double div= (float)num1/num2;
    cout<<"Division is =" <<fixed <<setprecision(2) <<div <<endl;
    //!vagsesh
    int sesh = num1%num2;
    cout << "Vagsesh =" <<sesh;
    getch ();
}