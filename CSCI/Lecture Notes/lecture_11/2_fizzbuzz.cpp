#include <iostream>
#include <cassert>

using namespace std;

/*
Check if number is divisible by 3 and 5, then return "Fizzbuzz" 
Check if number is divisible by 3, then return "Fizz"
Check if number is divisible by 5, then return "Buzz"
otherwise return the number
*/

string fizzbuzz(int number)
{
    if(number % 3 == 0 && number % 5 == 0)
    {
        return "fizzbuzz";
    }
    else if (number % 5 == 0)
    {
        return "buzz";
    }
    else if (number % 3 == 0)
    {
        return "fizz";
    }
    else
    {
        return to_string(number);
        // to_string(int/double) converts the numeric value to its equivalent string form
        // to_string(23) -> "23"
    }
}


int main ()
{
    //test case 1 -- 2
    assert(fizzbuzz(2) == "2");
    cout << "function passed for 2" << endl;

        //test case 2 -- 3
    assert(fizzbuzz(3) == "fizz");
    cout << "function passed for 3" << endl;

        //test case 3 -- 5
    assert(fizzbuzz(5) == "buzz");
    cout << "function passed for 5" << endl;

        //test case 4 -- 15
    assert(fizzbuzz(15) == "fizzbuzz");
    cout << "function passed for 15" << endl;

    return 0;
}