#include <iostream>
#include<vector>
using namespace std;

int main()
{ 
 cout << "= - = - code school - = - =\n";
 string stud [] = {"omar" , "ahmed" , "anas" , "khald" };
 double scure[] = {99.00, 80.00, 75.60, 60.00};
 int sizeOfScure = size(scure);
 string level[] = {"Good", "Normal" , "Bad"};
 cout << "\n________________________________\n";
 cout << "Student Scure Name and Grads : \n";
 cout << "_________________________________\n";
 int i = 0;
 for(;i<sizeOfScure;i++)
 {
   cout << " Name of Student : " << stud[i] << endl;
   cout << "His Gard is : " << scure[i] << endl;
   
   if(60 <= scure[i] && scure[i] <= 69)
   {
     cout << "Level is : " << level[2] << endl;
   }
   if(70 <= scure[i] && scure[i] <= 89)
   {
     cout << "Level : " << level[1] << endl;
   }
    if( 90 <= scure[i])
   { 
      cout << "Level : " << level[0] << endl; 
   } 
   cout << "_________________________________\n"; 
 }

  return 0;
}