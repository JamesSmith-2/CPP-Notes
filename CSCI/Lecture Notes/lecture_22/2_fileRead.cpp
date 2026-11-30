#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

 // [Replace with the goal of the program]

int main ()
{

    // 1. Create filestream varrable
    ifstream file_in;

    //other variables for data processing
    string month;
    double sales = 0;


    //2. oopen the file
    file_in.open("sales1.txt");

    //3. check if file is open
    if(file_in.fail())
    {
        cout << "File doesnt exist. Terminating the program" << endl;
        return 1;
    }

    //4. optional step -> depends on the file
    // ignore the header
    string temp;
    // getline(cin, temp); // if reading from the terminal
    // >>
    getline(file_in, temp); // use getline to read a string of data seperated by spaces from file

    //5. Process the data from the file
    // just print it (for this occasion)
 
    while(file_in >> month >> sales)
    {
        cout << left << setw(10) << month << left << setw(6) << sales << endl;
    }

    //6. Close the file
    file_in.close();

    return 0;
}