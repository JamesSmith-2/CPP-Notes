#include <iostream>

using namespace std;

 // [Replace with the goal of the program]
 // type 0 to stop entering input

int main ()
{
    int num = 0;
    int sum = 0;

    // cout << "Enter number: ";
    // cin >> num;


    //condition is dependant on user input
    while(num != 0) 
    {
    
        cout << "Enter number: ";
        cin >> num;
        sum+=num; // sum = sum + num;
    }
    cout << "Sum: " << sum << endl;


    // do loop -> least popular loop
    // do while loop -> scenario with your loop executing at least once
    // menus 
    do
    {
        cout << "Enter number: ";
        cin >> num;
        sum+=num; // sum = sum + num;
    } while (num != 0);
    

    return 0;
}