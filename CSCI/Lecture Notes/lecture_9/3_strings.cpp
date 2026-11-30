#include <iostream>
#include <string> // a lot of built in functions
using namespace std;

int main ()
{
    /*
    string name;
    cout << "Enter Name: ";
    // getline() -> Takes in two arguments -> cin, string_variable
    getline(cin, name);
    // do not use cin and getline() in the same program
    cout << name << endl; */

    string first_name = "Spongebob";
    string last_name = "Squarepants";
    // string space = " ";

    string full_name = first_name + " " + last_name;
    // string new_string = "abc" + "xyz"; // this does not work

    // length () -> Returns the number of characters in a string / length of the string

    unsigned int  len = full_name.length(); // no arguments
    // length(full _name); - will not work

    cout << len << endl;

    // S p o n g e b o b    S q  u  a  r  e  p  a  n  t  s //
    // 0 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 18 20//

    //index value -> location of a character inside a string
    // []

    // char letter = full_name [6];
    // cout letter << endl;

    // substr() -> hw 4 and project 1
    // extracts a portion of the given string

    // string_var1 = string_var.substr(starting_index, number_of_characters);

    string new_string = full_name.substr(16, 5);
    cout << new_string << endl;

  //  cout << full_name << endl;

    return 0;
}