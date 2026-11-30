#include <iostream>
using namespace std;

// Fill the line below with the appropriate function declaration
string sayHello(bool flag)
{
    if (flag == true)
    {
        return "Hello";
    } 
    else
    {
        return "No Hello";
    }
}
int main() 
{
    string message = sayHello(true);
    cout << message << endl;
    return 0;
}