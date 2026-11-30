#include <iostream>

using namespace std;

 // patterns
 //j 0 1 2 3 4  i
 //  # * * * *  0
 //  * # * * *  1
 //  * * # * *  2
 //  * * * # *  3
 //  * * * * #  4
 // nested loops -> loop inside another loop

 // *
 // * *
 // * * * 

 // loop to increment
 // loop to decrement

 // * * *
 // * *
 // *

 // 1
 // 2 2
 // 3 3 3
 // 4 4 4 4
 // 5 5 5 5 5

 // 1
 // 1 2
 // 1 2 3
 // 1 2 3 4


int main ()
{

    // cout << "* * * * *" << endl;
    for(int i = 0; i < 5; i ++) // runs 5 times and prints a row of stars, counts the amount of rows
    {
        // inner loop _> j
        for(int j = 0; j < 5; j ++) // counts the amount of columns
        {
            if(i == j)
                cout << "# ";
            else
                cout << "* ";
        }
        cout << endl; // inside your inner loop

    }

    return 0;
}