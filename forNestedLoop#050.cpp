#include <iostream>
using namespace std;
 
int main() {

  string item[] = {"Item 1 : ", "Item 2 : ", "Item 3 : "};
  string size[] = {"Small","large","X-large"};
  int i = 0;
  cout << "=================================\n";
  for (;i<3;i++){
    cout << "Item Name : \n"; 
    cout << item[i]  << endl;
    cout << "Size of Item is : \n";
    int j = 0;
    cout << '(';
    for(;j<3;j++){
      cout << size[j];
      if(j < 2){
      cout << ", ";
      }
    } cout << ')';
    cout << "\n=================================\n";
  }
  return 0;
}