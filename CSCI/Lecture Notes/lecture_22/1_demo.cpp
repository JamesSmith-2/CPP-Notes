#include <iostream>


using namespace std;

// loop indexing
// for(int i = 50; i < 100; i++)

//letters[52]
//for(int i=0; i < 52; i++)
//{
    // letters[i*2] = ...
//}

// DO NOT HAVE step 1: writing code

//segmentation fault / stack smashing -> out of bounds -> CR has limited memory
// core dumping



int main ()
{

    int arr[10] = {};
for (int i = 0; i < 100; i++)
{
    cout << arr[i] << endl;
}
 
    double x = 0;
    string month;
    cin >> month;
    cin >> x;
    while(file_in >> month >> x) // >> -> extraction operator
    {
        cout << x << endl;
    }



    return 0;
}