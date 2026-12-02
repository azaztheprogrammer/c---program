#include <iostream>
#include <string>
#include <conio.h>
using namespace std;
int main ()
{
   const  string school= "Azaz academy";
     const string Card= "STUDENT REGISTRATION CARD";
     string name;
     unsigned int age;
     double height;
     unsigned int Class;
     char section;
     long long int Id;
     unsigned int nextage;
     cout<< "Name:";
     getline (cin, name);
     cout << "Age:";
     cin>> age;
     cout << "Height:";
     cin>> height;
     cout << "Class:";
     cin >> Class;
     cout <<" Section:";
     cin>> section;
     cout << "Student Id:";
     cin >> Id;
     nextage= age+1;
     cout << "+--------------------------------------------------------+"<<endl;

      cout << "                   " << school <<endl;
      cout << "             " << Card  <<endl;


     cout << "+--------------------------------------------------------+" <<endl;

     cout << " Name:\t\t\t" <<name  <<endl;
     cout << " Age:\t\t\t" <<age <<"( " <<"Next age= "<<nextage <<" )" <<endl;
     cout << " Height:\t\t" <<height <<"m"  <<endl;
     cout << " Class:\t\t\t" <<Class  <<endl;
     cout << " Section:\t\t" <<section  <<endl;
     cout << " Student ID:\t\t" <<Id  <<endl;


     cout << "+--------------------------------------------------------+";



}