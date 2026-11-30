#include <iostream>
using namespace std;

int main()
{
    int x = 10, y = 20;
    if (x > 0)
    {   
        // Fill in the blank with a condition that verifies y is positive.
        if (y > 0)
        {
            cout << "both x and y are positive" << endl;
        }
        else
        {
            cout << "x is positive but y is not positive" << endl;
        }
    }
    else
    {
        if(y > 0)
        {
            cout << "x is not positive but y is positive" << endl;
        }
        else
        {
            cout << "both x and y are not positive" << endl;
        }
    }
    return 0;
}