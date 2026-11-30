#include <iostream>
#include <iomanip>
#include <cmath> // sqrt
using namespace std;

// function -> takes something and turns it into something else, math, does something, inputs and outputs
// a sequence of instructions with a name, packages a computation that can be easily understood


// 2 types of functions
// built-in functions -> written by someone else and we can access it through external libraries that we add using the #include directive in lines 1 & 2
// 

int main()  // -> main function
{
    // () -> means were working with a function, typically
    //setprecision() 

   /* double number = 0;

    cout << "Enter a number: ";
   cin >> number; */
   //sqrt (30);
   // 2 ^ 3 = 2*2*2
   //pow(base, exponent);

    
    int a = 2, b = 3;
    double answer = pow(a, b); // function call
    // functionName(function arguments/ actual parameters/ function inputs);
    // input and output (most cases)

    cout << answer << endl;

    return 0;
}