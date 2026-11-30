#include <iostream>
#include <climits>
#include <conio.h>
using namespace std;
int main ()
{
int number1;
cout<< "enter first integer number :";
cin>> number1;
if(number1== INT_MAX)
{
cout <<"The value is not valid";

}
else
{
cout << "Number1 is valid"<<endl;
cout<< " and the number is ="<<number1 <<endl;
}


getch ();
}





