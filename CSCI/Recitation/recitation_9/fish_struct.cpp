#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include <sstream>

using namespace std;

// create a main function that creates a vector of different fish, then use the displayFish() to print fish names

struct Fish
{
    string name;
    int gallons_required;
};

void displayFish(vector<Fish> fish_vector)
{

    int vector_size = fish_vector.size();
    Fish  fish;
    for( int i = 0; i < vector_size; i++)
    {
        fish = fish_vector.at(i);
        cout << fish.name << endl;
    }
}

int main()
{
    ifstream file_in("fish_example.txt");
    vector<Fish> fish_vec;
    string fish_file, line;

   
    if(file_in.fail())
    {
        cout << "Failed to open file" << endl;
        return 0;
    }
    while( getline(file_in, line))
    {
        if(line.length() > 0)
        {
            stringstream ss(line);
            string name;
            string gallons;
            getline(ss, name, ','); // 'finding a delimiter character' , "Finding a delimiter string";
            getline(ss, gallons);
            Fish new_fish = {name, stoi(gallons)};
            fish_vec.push_back(new_fish);

        }
    }


    displayFish(fish_vec);

}