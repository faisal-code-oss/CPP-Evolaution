#include <iostream>
using namespace std;

int main () {
int age, scure;
 cout << "enter your age\n";
 cin >> age;
  
if(age >= 18){
  cout << "welcome";
 }
 else{
  cout << "enter your scure \n";
  cin >> scure;
  if (scure >= 500){
    cout << "welcome";
  }
  else {
    cout << "sorry";
  }
 }
 return 0;
}