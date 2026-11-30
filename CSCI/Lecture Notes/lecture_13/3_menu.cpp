#include <iostream>

using namespace std;

// breakfast menu
/*  1. coffee - 5.99
    2. Cinnamon Roll - 2.99
    3. Fruit - 1.99 
    4. Exit */

    // switch -> works for int or char, can only do an == funciton
    // faster to use switch if youre using ==


int main ()
{
    int choice = 0;
    double budget = 6.50;



    while (budget > 1.99)
    {
        cout << "===================MENU=========================" << endl;
        cout << "1. Coffee ---------------------------------$5.99" << endl;
        cout << "2. Cinnamon Roll---------------------------$2.99" << endl;
        cout << "3. Fruit ----------------------------------$1.99" << endl;
        cout << "4. Exit" << endl;

    cin >> choice;
    switch (choice)
    {
        case 1:
        {
            budget = budget - 5.99;
            cout << "You chose coffee. Your new budget is: " << budget << endl;
            break;
        }
        case 2:
        {
            budget = budget - 2.99;
            cout << "You chose Cinnamon Roll. Your new budget is: " << budget << endl;
            break;
        }
        case 3:
        {
            budget = budget - 1.99;
            cout << "You chose Fruit. Your new budget is: " << budget << endl;
            break;
        }
        case 4:
        {
            cout << "Goodbye!" << endl;
            break;
        }
        default:
        {
            cout << "Enter a valid input" << endl;
        }
    }
    }

    return 0;
}