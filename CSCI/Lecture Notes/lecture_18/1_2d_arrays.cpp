#include <iostream>
#include <iomanip>
using namespace std;


//2d arrays must have column filled in for the parameter of functions
void print2DArray(int arr[][4], int rows, int cols) // arr contains 30 rows and 10 columns
{
    for(int i=0; i<rows; i++)
    {
        for(int j = 0; j < cols;j++) // magic number
        {
            cout << setw(7) << arr[i][j];
        }
        cout << endl;
    }
}


int main ()
{
   /* const int SIZE = 3;
    int arr_row1[SIZE] = {2, 3, 9}; // 1 dimensional array
    int arr_row2[SIZE] = {2, 3, 9};
    //cout << arr1 << endl; // spits out 0x251a1ff960
        // 0x251a1ff960 -> an address in your computers memory */


    // 2 dimensional array -> multiple rows and columns
    // data_type arr_name[ROWS] [COLUMNS] = 
    const int ROW = 3;
    const int COLUMN = 4;
    double sales[ROW][COLUMN]; // declared a 2 dimensional array

    for(int i =0; i< ROW; i++) // outer loop is rows
    {
        for(int j = 0; j< COLUMN; j++) // inner loop is columns
        {
            cout <<  setw(15) <<sales[i][j] << " ";
        }
        // go to a new line after printing each row
        cout << endl;
    }

    // internally a 2d array is made up of multiple 1d arrays
    int arr2[ROW][COLUMN] = {{2,3,5,6}, // row 0
                            {4,6,10,2},  // row 1
                             {3,2,1,8}}; // row 2

 /*   int arr3[ROW][COLUMN] = {{1,2,3,4},
                            {}, {}};

    int arr4[ROW][COLUMN] = {};

    int arr1[ROW] = {2,3,4,5}; */

    print2DArray(arr2, ROW, COLUMN);

   // int arr10[] = {2,4,5,20}; // assignes a size of 4

    //arrays are extremely fast

    //vestors -> variable size but it is slower than an array

    // 1 dimensional and 2 dimensional arrays and vectors

  //  int arr20[10][10][10];
    // n dimensional array


    return 0;
}