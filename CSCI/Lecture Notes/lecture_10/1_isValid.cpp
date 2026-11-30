#include <iostream>
// assert statement -> macro defined in the cassert library
#include <cassert> // assert.h (This is a legacy library from C)

using namespace std;

int isValid(int number)
{
    if(number <= 0)
    {
        return -2; // making up our own return codes
    }
    else
    {
        return 2;
    }
}

// write a seperate function for the assertions
void testIsValid()
{
    //assert(LHS == RHS); -> functions that have a non-void return type
    // LHS -> function call with arguments / inputs
    // RHS -> expected function output


        //test case 1 -> checking for valid input of 3 (>0)
    assert(isValid(3) == 2);
    cout << "test case 1 pass" << endl;
 //test case 2 -> checking for invalid input of -3 (<0)
    assert(isValid(-3) == -2);
        cout << "test case 2 pass" << endl;

 //test case 3 -> checking for valid input of 100000 (>0)
    assert(isValid(100000) == 2);
        cout << "test case 3 pass" << endl;

     //test case 4 -> edge/boundary valid input of 0(=0)
    assert(isValid(0) == -2); // 0 is invalid
        cout << "test case 4 pass" << endl;
        // assert fails -> terminates your program
}

// checking if the function is working correctly before we integrate into main() / user input

int main ()
{

    /*int number = 0;
    cout << "enter number. ";
    cin >> number;*/


    // do the rest of the question

    testIsValid();

// black box testing -> asserts and coderunner work this way
    //give some input, check if the function output matches the expected output
    // we do not know how the function is implemented
    // all we know if the function protoype + return value
    // int isValid(int) -> -2, and 2

// white box testing -> we have knowledge about the implementation
    // checking for global variables, data types match the values on the RHS, 

    return 0;
}