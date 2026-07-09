#include <iostream>
using namespace std;

int main ()
{
    char op; double num1, num2;
    
    cout << "=====(CALCULATER)=====\n";
    
    cout << "Enter the first number : \n";
    cin >> num1;

    cout << "Enter operator : \n";
    cin >> op;
    
    cout << "Enter the second number : \n";
    cin >> num2; 

    cout << "the number is : " << endl;

    switch(op)
    {
        case '+' : cout << num1 + num2;
        break;
        case '-' : cout << num1 - num2;
        break;
        case '*' : cout << num1 * num2;
        break;
        case '/' : 
        if (num2 == 0) { cout << "error_"; }
        
        else {cout << num1 / num2;}
     
     break;
     default :  cout << "error";
    }

    return 0;
}



