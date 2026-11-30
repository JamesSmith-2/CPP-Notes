#include <iostream>
#include <fstream> // filestreams

using namespace std;

int main()
{
    // int x, y, z;
    // cin >> x >> y >> z;
    // -> processing the input
    // cin - istream variable / object
    // learn how to read into and write to an external file
    int x;
    int total = 0;
    string filename = "data.txt";
    
    //1. Create a filestream variable / aka object to read from a file
    //fin, file_in, in_file
    
    ifstream file_in; // can only read from a file
    ofstream file_out; // can only write to a file
    // fout, file_out, out_file

    // common error: fstream file_in;

    // 2. associate a file to the filestream object so that we can read from it
    // open() - string arg
    file_in.open(filename);
    // combine steps 1 & 2 -> ifstream file_in1 ("data.txt");
    file_out.open("output.txt", ios::app); // do not need to check if it is open
    // by default it will overwrite the existing data
    // ios::app -> open the file in append mode

    // 3. check if that file exists or if we can open that file
    // fail() -> returns true if we cannot open the file and false otherwise
    // is_open() -> returns true if we can open the file and false otherwise

    if(file_in.fail())
    {
        cout << "Invalid file name" << endl;
        return 1; // 1 because something went wrong
    }
    
    //4. Processing the header if present

    string header;
    file_in >> header; // storing the first line so that our loop works correctly

    cout << file_in.tellg() << endl;
    
    //5. read from the file and print it

    //cin >> x;
    while(file_in >> x) //loop as long as there is some data to read from the file associated with file_in
    {
        cout << x << endl;
        total += x;
    }
    


    //eof() -> returns true if we have reached the end of our file
    while(!file_in.eof()) // loop as long as we havent reached the end of the file
    {
        file_in >> x; // read one data point and store it in variable x
        //cout << x << endl; // pringing out what we just stored in x
        total += x;
    }

   // cout << "Total: " << total << endl;
    file_out << "Total: " << total << endl; // write this data into a file

    //5. close the file at the end of use

    file_in.close();

    return 0;
}