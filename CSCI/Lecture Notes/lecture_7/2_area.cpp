#include <iostream>
using namespace std;

 // area = pi * r^2
// create your functions above main // defining it 

/*return type(data type) functionName(function/formal parameters) -> function declaration
{
    function implementation / code
} */
double area = 0; // GLOVAL CARIABLE / SCOPE -> DANGEROUS
// can be accessed anywhere/ inside any function

// outputs functionName (inputs)

// write our own function to compute area of circle

/**
 * @brief computing the area of the circle
 * 
 * @param radius (double) of a circle
 * @return double-> area of circle
 * optional pseudocode
*/

double areaOfCircle(double radius)
{
    const double PI = 3.14;
    double area = PI * radius * radius;
    // giving/returns the output
    return area;
    //area, radius, and PI can only be accessed inside this function


}



// scope -> area within which you can access something (variable)

int main ()
{
    //radius = 10; // can only be accessed inside areaOfCircle
    
    double r = 0;
    // r has local scope within main

    // cout << "Enter radius: ";
    // cin >> r; 


    cout << "Area is: " << areaOfCircle(8) << endl;

    double answer = areaOfCircle (10); // ideal way to call a function that is returning something
    area = 1200987;

    cout << "Area: " << answer << endl; // test case 2

    return 0;
}

