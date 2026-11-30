#include <iostream>
using namespace std;

int main ()
{
    int fl_oz;
    int X;


    cout << "Please enter how much water youve drank today in (fl oz): ";
    cin >> fl_oz;
    X = 64 - fl_oz;

    if (fl_oz < 32)
    {

        cout << "You're very, very dehydrated! Get that water in! You have " << X << " fl oz left to drink." << endl;

    }
    else if (fl_oz >= 32 && fl_oz < 64)
    {

        cout << "You're doing great, but you're still halfway to your goal! Get that water in! You have " << X << " fl oz left to drink" << endl;
    }
    else
    {
        cout << "You've hit your goal for the day! Great job getting hydrated!";
    }

    return 0;
}