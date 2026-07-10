#include <iostream> 
#include <windows.h>
using namespace std;
int main ()
{
    int hours = 0, min = 0 , sec = 0;

    cout << "enter hours : \n";
    cin >> hours;

    cout << "enter minutes : \n";
    cin >> min;

    cout << "enter seconds : \n";
    cin >> sec;

    while(true){
        system("cls");
        
        cout << hours << ":" << min << ":" << sec;
        sec++;
        Sleep (1000);
        
    if (sec > 59) { min++ ; sec = 0; }
    if (min > 59) { hours++ ; min = 0; }
    if(hours > 24 ) {hours = 0 ; }
    }
    return 0;
}