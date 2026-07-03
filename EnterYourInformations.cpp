#include <iostream>
using namespace std;

int main()
{
int age;
string name;
int height;
string from;

cout << "Enter the name \n"; 
cin >> name;


cout << "Enter the age \n";
cin >> age;

cout << "Enter your height \n";
cin >> height;

cout << "Where are you from ?\n";
cin >> from;

cout << "the name is " << name << endl;
cout << "the age is " << age << "years old\n";
cout << "his height is " << height << "cm\n";
cout << "he's from " << from << endl;
return 0;
} 