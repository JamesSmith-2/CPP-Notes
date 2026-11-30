#include <iostream>
#include <cassert
using namespace std;

//function to check if the input is an uppercase letter
// generic function -> re-used as it is in many programs

bool isUpperCase(char letter);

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
bool  isUpperCase(char letter)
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


void testIsUpperCase()
{
    // assert (function_returned_value == expected function output)
    assert(isUpperCase('M')== true);
     assert(isUpperCase('m')== false);
    assert(isUpperCase('4')== false);
     assert(isUpperCase(65)== true);
      assert(isUpperCase('%')== true);
       assert(isUpperCase('Mat')== true); // we will learn how to validate input next week with loops
}