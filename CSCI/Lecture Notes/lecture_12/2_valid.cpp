// CSCI 1300 Fall 2023
// Author: James Smith
// TA: Pawin Taechoyotin
// Question #

#include <iostream>
#include <cassert>
#include <cmath>
#include <iomanip>

using namespace std;

 // [Replace with the goal of the program]

int main ()
{
    int number = 0;
    cout << "Enter Number: ";
    cin >> number;
    // loop -> repeatedly execute a statement(s)
    // while loop -> is extremely versatile -> used for every problem

    /*
    while(condition) // executes as long as the condition is true
    {
        // code goes here
        // can be executed many times based on the condition
    } 
    */

    while (number <=0)
    {
        cout << "Please enter valid input." << endl;
        // prompt for an input
       // cout << "Enter Number: ";
       // cin >> number;
       // number = -4
       // common cause of an infinite loop -> not updating your variable that is evaluated in your condition
    }

    if (number > 0 )
    {
        // compute something
        cout << "Valid Input!";
    }


    return 0;
}