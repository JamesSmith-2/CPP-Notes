#include <iostream>
using namespace std;

int main ()
{
    
    int number = 10;
    int x = 10;
    cout << "X-value; " << x << endl;
    if(number >= 0)
    {
        int x = 20; // declaring a variable // use a different name
        cout << number;
        // scope of x here is only inside the "if" condition
        cout << "x-Value: " << x << endl;
        char choice;

    }
    //choice = 's';
    return 0;
}