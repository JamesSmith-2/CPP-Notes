#include <iostream>
using namespace std;

    //program to check if the number is even or odd

int main ()
{
    int number = 0;

    cout << "Enter a number: ";
    cin >> number;
    if (number == 0)
    {
        cout << number << " is zero." << endl;
    }
    //check if a number is even
    else if(number % 2 == 0) // number % 2 == 0
    {
        cout << number << " is even. " << endl;
    }
    //check if number is odd
    else// (number % 2 == 1) // number % 2 != 0
    {
            cout << number << " is odd. " << endl;
    }

// if ()
// {

// }
// else if () // This can be repeated infinitely
// {

// }
// else
// {

// }

    return 0;
}