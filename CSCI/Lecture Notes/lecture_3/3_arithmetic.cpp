#include <iostream>

using namespace std;

int main()
{
    
    // + - * / (the basic mathematic operations)
     int x = 0, y = 0;
      int sum_plus = 0;
      cout << "Please enter the first number of the addition problem: ";
      cin >> x;
      cout << "Please enter the second number of the addition problem: ";
      cin >> y;
      sum_plus = x + y;
     cout << "the sum of your addition problem is = " << sum_plus << endl;

  //do - * for homework
// -----------------------------------------------------------------------------------------
    int x_subtract = 0, y_subtract =0;
    //getting input from user
        int sum_subtract = 0;
    cout << "Please enter the first number of the subtraction problem: ";
    cin >> x_subtract;

    cout << "Please enter the second number of the subtraction problem: ";
    cin >> y_subtract;

    sum_subtract = x_subtract - y_subtract;
    
    cout << "The sum of your subtraction problem is = " << sum_subtract << endl;

//----------------------------------------------------------------------------
   int x_div = 0, y_div = 0;
   double sum_div = 0;

    cout << "Please enter the first number of the division problem: ";
    cin >> x_div;

    cout << "Please enter the second number of the division problem: ";
    cin >> y_div;

// function below
    sum_div = (double) x_div / y_div; //converting (costing) into a different data type

    cout << "The product of your division problem is = " << sum_div << endl;
   // cout << x_div % y_div << endl;
//% means module
// --------------------------------------------------------------------------------------------
    int x_mult = 0, y_mult = 0;
    double sum_mult = 0; 

    cout << "Please enter the first number of the multiplication problem: ";
    cin >> x_mult;

    cout << "Please enter the second number of the multiplication problem: ";
    cin >> y_mult;

    //function below
    sum_mult = x_mult * y_mult;
    cout << "The product of your multiplication problem is = " << sum_mult << endl;

//----------------------------------------------------------------------------
     double width = 0, height = 0, perimeter = 0;
     // Getting input
     cout << "Please enter a width of the rectangle: ";
     cin >> width;

     cout << "Please enter a height of the rectangle: ";
     cin >> height;
     // equation
     perimeter = 2* (width + height);

     cout << "The perimeter of the rectangle is = " << perimeter << endl; 

    return 0;

}