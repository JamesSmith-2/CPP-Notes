#include <iostream>
#include <cassert>
#include <cmath>
#include <iomanip>

using namespace std;

// adding / subtracting a value of one is very commonly used in loops. 


int main ()
{
    //section 2.2.2
    // pre/post increment

   
    int num_1 = 10;
     /*
    num_1 = num_1 + 1;
    num_1+= 1; // same as line 17
    num_1 *=2; // multiplication version
    */

  // num_1++ // same as line 18;
    // calculating and returning a value 

    // return values 
    
   // int x = num_1 * 2; // 20 
    // post increment -> happens after the other computations.

    int result = num_1++ *2; // 22
    // 1. num_1 * 2 -> 20
    // 2. num_1 = num_1 + 1 -> 11
    // 3. result = 20


    cout << "num_1: " << num_1 << endl;
    cout << "Result: " << result << endl;

    // pre-increment
    // num_1 = 11
    int result_2 = ++num_1 * 2;
    // 1. num_1 = num_1 + 1 -> 11 + 1 = 12
    // 2. num_1 * 2 = 24
    // 3. result_2 = 24

        cout << "num_1: " << num_1 << endl;
    cout << "Result_2: " << result_2 << endl;



    num_1--;
    --num_1;

    // for fun - > dont run as code
  int x = 5, y = 3, z = 9;
  int result (x++ *3) - (++ y + 3) * (z-- -2) + (++x * 6)
  /**
   * 5 * 3 = 15
   * x = 6
   * y= 4
   * 4 + 3 = 7
   * 9-2 = 7
   * z = 8
   * x = 7 * 6 = 42
   * 15 - 7 * 7 + 42 = 15 - 49 + 42 = 8
  */


    //pre/post decrement

    return 0;
}