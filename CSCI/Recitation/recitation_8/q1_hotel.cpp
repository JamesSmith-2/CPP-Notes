#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

using namespace std;

/**
 * Goal is to have more employees staffed when hotel traffic is high
 * dayOfWeek <space> visitor1,visitor2,...,visitorN
 * Determine the amount of traffic simply by counting how many visitors are logged
 * The days of the week will be Monday-Friday, in chronological order.
 * If there are multiple days with the most visitors, pick the one which comes first in the file.
 * Every day will have at least one visitor.

 * Build an ifstream program to count the amount of patrons coming into the hotel
 
 * Count the amount of patrons coming in, add to a counter

 * Print out the day with the most visitors

*/

int main ()
{
    int count = 0;
    string list;
    stringstream ss;
    string value;
    string day;
    ifstream filein("visitors.txt");

    int max_count = 0;
    string max_day;

    while(getline(filein, list))
    {
        ss.clear();
        ss.str(list);
        ss >> day;
        count = 0;
        while(getline(ss,value, ','))
        {
            count++;
        }
        if(max_day == " " || count > max_count)
        {
            max_day = day;
            max_count = count;
        }
    }        

    cout << max_day << ": " << max_count << " People" << endl;
    return 0;
}