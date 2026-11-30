#include <iostream>

using namespace std;

// program to check if login ID is valid
/** 
 * Accept login ID
 * User gets 3 attempts 
 * Loop as long as they have attempts remaining
 *      check if login ID matches recorded ID
 *              if true, print successful
 *              if login doesnt match, print try again, attempts remaining, 
 * exit program
 * */

int main ()
{
    string login_name;
    int attempts = 0; // assume they have 3 attempts
    string actual_login = "patrick_2023";

    // prompt for user login

    cout << "Enter Login ID: ";
    getline(cin, login_name);

    while(attempts < 3)
    {
        if(login_name == actual_login)
        {
            cout << "successful" << endl;
            // loop terminates at every branch
            attempts = 3; // use the condition
            // return 1
        }
        else
        {
            attempts++;
            cout << "Attempts Remaining: " << 3 - attempts << endl;
            cout << "Doesnt match our records. Try again. Login ID: ";
            getline(cin, login_name);

        }
    }


    return 0;
}