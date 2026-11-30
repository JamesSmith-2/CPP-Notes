#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

using namespace std;

 /**
  * write program that takes two inputs
  * combine them into a third file
  * Program should ask user for in and output filenames
  * 
  * if cannot be opened, print "Could not open file(s)"
  * if can be concatenated, print a success
  */

int main ()
{
    string temp, supertemp, finaltemp;
    ifstream file_in;
    string filename1, filename2;
    ofstream file_out;



    cout << "Enter the input filenames that you want to concatenate: " << endl;

    getline(cin, filename1);

    file_in.open(filename1);
    getline(file_in,temp);

        file_in.close();

    getline(cin, filename2);
    file_in.open(filename2);
    getline(file_in, supertemp);

    file_in.close();

    file_out.open("output.txt");

    if(file_in.fail())
    {
        cout << "Could not open file(s)" << endl;
        return 1; // 1 because something went wrong
    }

    finaltemp = temp + " " + supertemp;

    file_out << finaltemp;



    return 0;
}