#include <iostream>
#include <cmath>
using namespace std;

int calculateHypotenuse(int side1, int side2)
{
    cout << "Enter side 1: " << endl;
    cin >> side1;
    cout << "Enter side 2: " << endl;
    cin >> side2;

    double hypotenuse = sqrt(pow(side1, 2) + pow(side2, 2));

    return hypotenuse;
}

int main()
{
    double hypotenuse = calculateHypotenuse(5, 6);
    cout << hypotenuse << endl;
    return 0;
}

// The calculateHypotenuse function should be a double rather than an integer 