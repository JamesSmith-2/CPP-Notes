#include <iostream>
#include <fstream>
#include <sstream>
#include "Q3-aquarium.h"
using namespace std;



// default constructor
Aquarium::Aquarium()
{
    _aquarist_name = "empty";
    _gallons_used = 0;
}
// parameterized constructor
Aquarium::Aquarium(string name)
{
    _aquarist_name = name;
}


void Aquarium::setAquaristName(string name)
{
    _aquarist_name = name;
}

void Aquarium::setGallonsUsed(int gallons)
{
    _gallons_used = gallons;
}

string Aquarium::getAquaristName() const
{
    return _aquarist_name;
}

int Aquarium::getGallonsUsed() const
{
    return _gallons_used;
}


bool Aquarium::removeFish(string fish_name)
{
    //find fish name
    // move fish to end of vector
    // swap 
    fish_vector.pop_back();
    return true;
}

void Aquarium::displayFish()
{
    int len = fish_vector.size();
    for( int i =0; i < len; i++)
    {
        cout << "Fish: " << fish_vector.at(i).name << endl;
        cout << "Gallons Required: " << fish_vector.at(i).gallons_required << endl;
    }
}

bool Aquarium::loadFish(string filename)
{
    ifstream reader(filename);
    string line = "";
    if (reader.is_open())
        {
            while (getline(reader, line))
            {   
                string fish_name, gal_req;
                stringstream ss(line);
                Fish current_fish;

                // use stringstream to split the name and the gallons_required

                getline(ss, fish_name, ',');
                getline(ss, gal_req);

                current_fish.name = fish_name;
                int gal = stoi(gal_req);
                current_fish.gallons_required = gal;
                _available_fish.push_back(current_fish);
            }
            return true;
        }
    return false;

}

bool Aquarium::fishExists(string fish_name)
{
    int length = fish_vector.size();
    for(int i = 0; i < length; i++)
    {
        if(fish_vector.at(i).name == fish_name)
        {
            return true;
        }
    }
    return false;
}

int findFishAmongAquariums(Aquarium aquarium[], int length)
{
 for( int i = 0; i < length; i++)
 {
    if(aquarium[i].fishExists(fish_name) == true)
    {
        return i;
    }
 }
 return -1;
}

int findAquariumdWithMostFish(Aquarium aquarium[], int length)
{
    int max_index = 0;
    for(int i = 1; i < length ; i++)
    {
        if(aquarium[i].getAquariumSize() > aquarium[max_index].getAquariumSize())
        {
            max_index = i;
        }
    }
    return max_index;
}

bool compareStringInsesitive(string s1, string s2)
{
    if(s1.length() != s2.length())
    {
        return false;
    }
    int length = s1.length();
    for(int i = 0; i < length; i++)
    {
        if(tolower(s1[i]) != tolower(s2[i]))
        {
            return false;
        }
    }
    return true;
}