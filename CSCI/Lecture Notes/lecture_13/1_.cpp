#include <iostream>

using namespace std;

//program to print the firs 50 numbers

// funciton to print the odd numbers from 1-10
void printOdds()
{
    int i = 1;
    while(i < 10)
    {

        cout << "iteration: " << i << endl;
        if(i % 2 ! = 0)
        {
            cout << i << endl;
        } 
        i++;

    }
}

void printOdds1()
{
    int i = 1;
    while(i < 10)
    {
        cout << "iteration: " << i << endl;
        cout << i << endl;
        i+=2;

    }
}

int main()
{
    // 1. define and initialize the loop variable -> "i", "j", "k"
    // 2. Condition - executes and also terminates
    // 3. updating the loop variable to terminate the loop

    /*int i = 0; // loop variable
    while(i < 50)
    {
        i++; // same as i = i + 1

        cout << "i: " << i << endl;
    } */
    printOdds(); // function call
    printOdds1();

    return 0;

}