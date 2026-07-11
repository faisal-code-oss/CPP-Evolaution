#include <iostream>
using namespace std;

int main () 
{
  string name ; int age ; int rank;

  cout << "::::---welcome-to-gym----::::\n";

  cout << "the age : ";
  cin >> age;

  if (age >=18 ) {
    cout << "enter your name : ";
    cin >> name;
    
    cout << "enter your rank : ";
    cin >> rank;

    cout << "the name is : " << name << endl;
    cout << "the age is : " << age << endl;
    switch (rank){
    case 1 : cout << "the rank is cat";
    break;
    case 2 : cout << "the rank is nice!";
    break;
    case 3 : cout << "the rank is goated!!";
    break;
    }
    

  }
  
  else {cout << "sorry I can't help you";}

    return 0;
}