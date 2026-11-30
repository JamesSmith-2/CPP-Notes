// CSCI 1300, Fall 2023
// Supriya Naidu
// Lecture 11: testing area of circle
#include<iostream>
#include <cassert>
using namespace std;
/**
* @brief computing the area of the circle
*
* @param radius (double) of circle
* @return double -> area of the circle
*/
void areaOfCircle(double radius)
{
const double PI = 3.14;
double area = PI * radius * radius;
cout << area << endl;
 // return area;
}
int main()
{
// test case 1
//cout << "Area: " << areaOfCircle(8) << endl; // DONT DO THIS
//assert (areaOfCircle(8) == 200.96);

// you cannot call a void function inside cout

// test case 2
//double answer = areaOfCircle(10); // ideal way to call a function that is returning something; store the return value inside a variable
// assert(areaOfCircle(10) == 314);

// assert(areaOfCircle(0) == 0);
// assert(areaOfCircle(-8) == 200.96);
areaOfCircle(8); // 200.96

// cout << "Area: " << answer << endl;

return 0;
}