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
    file_in.open("sales2.txt");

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
 
    //extract one line of data into a string
    //search for a comma and split stuff into two pieces
    string line;
    int total;
    while(getline(file_in, line)) // !file_in.eof()
    {
        int len = line.length();
        if(len > 1 && !isspace(line.at(0)))
        {
            for(int i = 0; i < len; i++)
            {
                if(line.at(i) == ',')
                {
                    // extract everything until before the comma
                    // extract everything after the comma
                    month = line.substr(0, i);
                    sales = stod(line.substr(i+1)); // extract everything from i+1 until the end of the line

                    total += sales;

                    //stoi -> "135677"
                    //stod -> "1234.89"

                }
                cout << month << " " << sales << endl;

            }
        }
    }

    cout << "total: " << total << endl;
    //6. Close the file
    file_in.close();

    return 0;
}