#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
    /* F= 1.8 * C +32
    C = (F-32)/1.8
    K = C+ 273
    Just change the function */
float F,C;
cout << "Enter your celcius tempeture:";
cin>> C;
F = 1.8 * C + 32;
cout << "Fahrenheit tempeture is= " <<F;
getch ();


}