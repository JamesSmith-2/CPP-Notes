#include <iostream>

using namespace std;

int main()
{
    /**
     * for all n, add the two prior numubers together
     * 6 -> add 5 and 3 together to get 8
     * 8 -> add 8 and 13 together to get 21
    */

   int fib(int n)
   {
    if(n == 0)
    (
        return 0;
    )
    else if(n == 1 || n == 2)
    {
        return 1;
    }
    else
    {
        return fib(n-1) + fib(n-2);
    }
   }

}