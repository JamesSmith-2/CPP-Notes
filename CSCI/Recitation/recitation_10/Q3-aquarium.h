#ifndef AQUARIUM_H
#define AQUARIUM_H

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

class Aquarium
{

    private:

        string _aquarist_name;
        int _gallons_used;
        vector<Fish> fish_vector;
        int _tank_size_gallons;
        vector<Fish> _available_fish;
        vector<Fish> _selected_fish;

    public:
    //default
        Aquarium();
        // parameterized constructor
        Aquarium(string);
        Aquarium(string, int);
        
        void setAquaristName(string);
        string getAquaristName() const;

        int getGallonsUsed() const;
        void setGallonsUsed(int);

        bool loadFish(string);
        bool removeFish(string);

        void displayFish();

        bool fishExists(string);

        int findFishAmongAquariums(Aquarium,int);
        int getAquariumSize() const;

        bool compareStringInsesitive(string, string);

        void setTankSizeGallons(int);
        int getTankSizeGallons() const;

        string getSelectedFish();

        bool loadFish(string);
        int addFish(string);
        


};
#endif