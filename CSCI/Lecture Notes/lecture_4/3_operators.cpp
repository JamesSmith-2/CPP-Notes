#include <iostream>
using namespace std;

int main ()
{

    // relational operators -> >, ,< =, <=, >=, !=. 
    // 3 < 5, t/f

    // bool var = 1; // with boolean, any non-zero value will evaluate to true by default
    // cout << var << endl;    

    // task: write a program to check if it is end of class

    double time = 0;

    cout << "What is the time right now: ";
    cin >> time;

    if (time >= 3.20) //(NO SEMICOLONS HERE) time == 3.20 (two equal signs to tell the program to check if that condition is true)
    {
            cout << "Yay! End of class" << endl;
    }
    else // (NO SEMICOLONS HERE) cannot have an else wihtout an if statement above it
    {
        cout << "You still have more time remaining in calss. Stay seated!" << endl;
    }
    

   // var = time > 3.20; // gives us 0 or false

   /* // if statement/block
    if (condition) // condition or evaluating an expression
    {
        // do something
    }
    else
    {
        do something else
    }
*/
    return 0;
}