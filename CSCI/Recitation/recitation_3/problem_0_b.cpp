#include <iostream>
using namespace std;

int main()
{
    int number = 7;
    int remainder = number % 2;
    //Fill in the blank with the appropriate switch statement 
    switch (number / 2 && remainder == 0)
    {
    case 0:
        cout << "Number is even" << endl;
        break;
    
    case 1:
        cout << "Number is odd" << endl;
        break;
    }
    return 0;
}