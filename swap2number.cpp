// !swap two numbers
#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
int num1, num2, temp;
cout << "Enter your fist intiger number = " <<endl;
cin >> num1;
cout << "Enter your second intiger number = " <<endl;
cin >> num2;

temp= num1;
num1=num2;
num2=temp;
cout << "Number1 interchange = "<< num1 <<endl;
cout << "Number2 interchange = "<< num2 <<endl;

getch ();

}