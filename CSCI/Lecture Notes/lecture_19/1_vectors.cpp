#include <iostream>
#include <vector>
using namespace std;

 // [Replace with the goal of the program]

int main ()
{
    
    // char arr1[5] = {'a', 'e', 'i', 'o', 'u'};
    // cout << arr1[2];

    // vector -> dynamically re-sizeable arrays
    //vector<data_type> vector_name;

    vector<int> vec1; // size of 0
    vector<int> vec2 {1, 2, 3, 4, 5}; // size of 5
    vector<int> vec3(10); // size of 10

    vector<char> vec4;
    vec4.push_back('s');
    
    //ADVANTAGE 1: you do not need an extra variable to track size

    // size()
   /* cout << vec1.size() << endl;
    cout << vec2.size() << endl;
    cout << vec3.size() << endl; */

    // how to add elements
    // push_back(value) = increases size if needed and adds the value to the vector

    vec1.push_back(6); // adds six at position 0 in vec 1, also increases the size by one
    vec1.push_back(-10);
    vec1.push_back(300);
    vec1.push_back(20);
    vec1.push_back(3);
    vec1.push_back(5);
    vec1.push_back(450);


    for(int i = 0; i < int(vec1.size()); i++)
    {
        cout << vec1.at(i) << endl; // vec1[i]
    }

    // removes the last element - pop_back
    vec1.pop_back(); // no arguments, as it can only remove the last element
    vec1.pop_back();
    vec1.pop_back();

cout << "after pop back" << endl;
    for(int i = 0; i < int(vec1.size()); i++)
    {
        cout << vec1.at(i) << endl; // vec1[i]
    }

    

    return 0;
}