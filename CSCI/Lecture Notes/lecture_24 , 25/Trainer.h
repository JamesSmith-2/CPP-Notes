#ifndef TRAINER_H
#define TRAINER_H

#include <iostream>
#include <vector>
#include "Pokemon.h"

using namespace std;

struct Badge
{
    string type;
    string trainer_defeated;
};

class Trainer
{
    public:
        Trainer();
        Trainer(string, Badge);
        Trainer(string, vector<Pokemon>, vector<Badge>); // find, add
        Trainer(string, Pokemon);
        string getName() const;
        void setName(string);

        //funcitonality for _my_pokemons
        /*void, vector, Pokemon, bool, int*/ bool addPokemon(Pokemon); //Pokemon object, vector<Pokemon>
        /*bool, int, Pokemon*/ bool removePokemon(string); // Pokemon, location of pokemon (int), string
        int findPokemon(string); // Pokemon, string
        int getNumPokemons() const;
        //getter and setter for element in a vector or array
        Pokemon getPokemonAt(int) const;
        bool /*void*/ setPokemonAt(int, Pokemon);
        // bool to confirm that the function did or did not run

        //badge functions
        void addBadge(Badge);
        void displayBadges() const;



    private:
        string _name;
        //any standard data type should have a getter and a setter (str, int...)
        // can only have one pokemon with the same name
        vector<Pokemon> _my_pokemons;
        int _num_pokemons;
        // add, remove, find/search for a value, .size(), how many elements, update .at(i)
        vector<Badge> _badges;

        

};

#endif