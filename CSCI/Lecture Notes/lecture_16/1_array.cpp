#include <iostream>

using namespace std;


int main ()
{

 /*   int x; //declare a variable
    x = 1; // initilizaiton
    int y = 10; // delcare + initialization
    y = 20;
    */

    // data_type variable_name[size];
    //size should always be a positive INTEGER
    // size cannot be modified once created
    // It is fast

    // declaring an int array of size 5
    int arr[5]; // -> can store 5 integers

    /*cout << arr[0] << endl;
    cout << arr[1] << endl;
    cout << arr[2] << endl; */

    // individual element initialization
    arr[0] = 10; // first element
    arr[1] = -3; // second element

    //initiallize all emlements in the array to 0
    for(int i = 0; i < 5; i++)
    {
        arr[i] = 100;
    }
   for(int i = 0; i < 5; i++)
    {
        cout << arr[i] << endl;
    }

    // only works at the time of declaration

  //  int arr1[10] = {}; // initialize all elements to 0

    int arr2[10] = {100, -3 , 4};
   
    for(int i = 0; i < 10; i++)
    {
        cout << arr2[i] << endl;
    }
/*
    int arr3[3];
    
    bool checks[2] = {true, false}; // 0, 1
*/

    
    string names[2] = {"Jake", "Supriya"};
    cout << names[0] << endl;

    string s = "csci";
    cout << s[0]; 

    // can access arrays with the square brackett (index)

    //strings -> array of char


    //segmentation fault -> loops and arrays
    // error -> access something that youre not allowed to
    // aka "Out of bounds error"
    //run time error

    for(int i = 0; i < 10000; i++) // ideall should tell that youre out of bounds
    {
        cout << arr2[i] << endl;
    }
    

    return 0;
}