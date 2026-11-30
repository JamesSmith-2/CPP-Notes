#include <iostream>
using namespace std;

//function to check if the input is an uppercase letter
// generic function -> re-used as it is in many programs

void printUpperCase(char letter); // function prototype / signature



int main ()
{
    
    char letter = 'm';
    //cout << letter << endl;
    printUpperCase(letter);
    // computations inside conditionals based on the value of check
    // cout << check << endl;

    return 0;
}

void printUpperCase(char letter)
{
    if(letter >= 65 && letter <= 90)
    {
        cout << "It is an uppercase letter" << endl;
    }
    else
    {
        cout << "It is not an uppercase letter" << endl;
    }
}
