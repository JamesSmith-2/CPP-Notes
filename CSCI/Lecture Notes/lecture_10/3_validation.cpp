#include <iostream>
#include <cassert>
using namespace std;

 // [Replace with the goal of the program]

int main ()
{

    int number = 0;
    cout << "Enter Number: ";
    cin >> number;
    // check for cin state after every cin call

    //cin. fail() -> returns true if cin is in a failed state
    if(cin.fail() == true)
    {
        cout << "Cin failed state" << endl;
    }
    // we want to clear the buffer/
    //reset the state of cin

    cin.clear(); // clears the failed state of cin
    // make sure the cursor moves ahead
    cin.ignore(100, '\n');
    //some arbitrary number = 1000000000000000000
    // move on 100 spaces ahead and use the new line as the break point

    cout << number << endl;
    // FAILED STATE -- can no longer accept any more input until we clear that state
    string name;
    cout << "Enter name: ";
    cin >> name;

    return 0;
}