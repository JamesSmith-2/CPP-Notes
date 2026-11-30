#include <iostream>

using namespace std;

 // [Replace with the goal of the program]

int main ()
{
    int x = 10;
    int y;
    y=x;

    int arr[3] = {1, 2, 3};
    int arr2[3];

   // arr2 = arr1; // will not work, as arrays have many elements

  //  arr2[0] = arr1[0];

    cout << "Before Copy" << endl;

    for(int i = 0; i < 3; i++)
    {
        cout << arr2[i];
    }

    for(int i = 0; i < 3; i++)
    {
        arr2[i] = arr1[i];
    }
    cout << "After copy" << endl;
    for(int i = 0; i < 3; i++)
    {
        cout << arr2[i];
    }


    return 0;
}