#include <iostream>
#include <vector>
#include "Pokemon.h"
#include "Trainer.h"

using namespace std;

Trainer::Trainer()
{
    _name = "empty";
    //set _my_pokemons to 0
    // clear() -> removes all elements and sets size to 0
    _my_pokemons.clear();
    _badges.clear();
    _num_pokemons = 0;
}
Trainer::Trainer(string name, Badge b)
{
    _name = name;
    _my_pokemons.clear();
    _badges.push_back(b);

    _num_pokemons = 0;
}
Trainer::Trainer(string name, Pokemon p)
{
    _name = name;
    _my_pokemons.push_back(p);
    _num_pokemons = 1
        _badges.clear();

}
Trainer::Trainer(string name, vector<Pokemon> p_vec, vector<Badge> b_vec)
{
    _name = name;
    _my_pokemons.clear();
    _num_pokemons = 0;
    // copy the pokemons in p_vec into _my_pokemons
    for(int i = 0; i < p_vec.size(); i++)
    {
        if(findPokemon(p_vec.at(i).getName())) 
            {
                _my_pokemons.push_back(p_vec.at(i));
                _num_pokemons++;
            }
    }
    for(int i = 0; i < b_vec.size(); i++)
    {
        if(findPokemon(b_vec.at(i).getName())) 
            {
                _badges.push_back(b_vec.at(i));
            }
    }

}

string Trainer::getName() const
{
    return _name;
}

    // can only have one pokemon with the same name

bool Trainer::addPokemon(Pokemon p)
{
    //1. call findPokemon(p.getName())
    
    //2. if step 1 true, return false
    //3. else -> _my_pokemon.push_back(p) update _num_pokemons and return true;
    if(findPokemon(p.getName()) == true)
    {
        return false;
    }
    else
    {
        _my_pokemons.push_back(p);
        _num_pokemons++;
        return true;
    }
}

//pikachu is at location 0
int Trainer::findPokemon(string)
{
    int index = -1;
    //1. search if we have a pokemon with the same name
    return index;
}

// rewriting the pokemon at the specidied index
//index = 1, _my_pokemons = {pikachu, charmander}, p = pikachu
bool Trainer::setPokemonAt(Pokemon p, int index)
{
    // 1. check if p exists in _my_pokemons
    // 2. Check if index -> 0, and _num_pokemons
    int found = findPokemon(p.getName());
    //found will return 0-> size // OR -1 if it doesnt exist
    if(index >= 0 && index < _num_pokemons && found == -1)
    {
    _my_pokemons.at(index) = p;
    return true;
    }
    else
    {
        return false;
    }

}

bool Trainer::getPokemonAt(int index)
{

}

int Trainer::getNumPokemons() const
{
    return _num_pokemons;
}

// updatePokemonAt

//vector<int> vec = {1, 2, 3}
// update 3 -> 30
// vec.at(2) = 30

void Trainer::addBadge(Badge b)
{
        _badges.push_back(b);
}

void Trainer::displayBadges() const
{
    cout << "Badges earned: " << _badges.size() << endl;
    for(int i = 0; i < _badges.size; i++)
        {
            cout << "Type: " << _badges.at(i).type << endl;
            cout << "Trainer Defeated: " << _badges.at(i).trainer_defeated << endl;

        }
}