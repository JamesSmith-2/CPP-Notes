#include <iostream>

using namespace std;

void demo(int x) // w = 3
{
    int y = x*3; / 6
    x++; // 4
    cout << y;
}

// section 6.2 in textbook -> average, sum, max, min, insert, remove, etc.

// to convert user input (kg) into pounds (lbs)

int main ()
{
    const int SIZE = 3;
    double kg[SIZE] = {};
    double pounds[SIZE] = {};
    demo(SIZE); // value of SIZE is not stored in x -> Passing by value
    
    //user input
    int i =0;

    do
    {
        cout << "Enter number: ";
        cin >> kg[i];
        i++;
    } while (i < SIZE);
    
    //populate the pounds array
    // 1kg = 2.205 lbs

    for(int j = 0; j< SIZE; j++)
    {
        pounds[j] = kg[j] * 2.205;
    }

      for(int j = 0; j< SIZE; j++)
    {
        cout << pounds[j] << endl;
    }

    return 0;
}