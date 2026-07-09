#include <iostream> 
using namespace std;

int main ()
{
    double num1 , num2 ; char op;

    cout << "+++++ calculater ------\n";

    cout << "enter the first number : ";
    cin >> num1;

    cout << "enter operatur : ";
    cin >> op;

    cout << "enter the second number : ";
    cin >> num2;

    cout << " the number is : ";

    switch (op){
    case '+' : cout << num1 + num2;
    break;

    case '-' : cout << num1 - num2;
    break;

    case '*' : cout << num1 * num2;
    break;

    case '/': if (num2 == 0)
    cout << "error"; 
    else cout << num1 / num2;
    break;
 
    default : cout << "error";
    }
    return 0;
}