// CSCI 1300 Fall 2023
// Author: James Smith
// TA: Pawin Taechoyotin
// Question #

#include <iostream>
#include <cassert>
#include <cmath>
#include <iomanip>

using namespace std;

// default argument , instead of defining epsilon in the function, you can define it in the parameters.
bool doublesEqual (double a, double b, const double epsilon = 1e-2) // 2 digits after the decimal point
// 2.00000000000000000000 == 2
{
double c = a - b;

return c < epsilon && -c < epsilon;
}


int main ()
{
    
    double var = sqrt(2);
    double result = var * var;
    cout << fixed << setprecision(20) << result << endl;
    assert (doublesEqual(result, 2));



    return 0;
}