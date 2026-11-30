#ifndef GAME_H
#define GMAE_H

#include <iostream>
#include <vector>
#include "Pokemon.h"
#include "Trainer.h"

using namespace std;

/**
 * 1. Battle
 * 2. Read your statistics
 * 3. Rest Pokemon
 * 4. Wild Pokemon
 * 5. Exit
*/

class Game // WorldOfPokemon
{
    public:
        //default constructor
        Game();
        //parameterized constructor
        Game(Trainer);

        //getters
        int getCurrentPokemons() const;
        
        // other member functions
        void battle(Trainer); // similar to "play rock paper scissors"
        int loadWildPokemons(string); // stores the pokemons from the given file into the _wild_pokemons and returns the number of pokemons currently stored
        void restPokemon();
        void readStats();
        void startGame(); // game setup


    private:
        const static int _TOTAL_POKEMONS = 150;
        Pokemon _wild_pokemons[_TOTAL_POKEMONS];
        int _current_number_of_pokemons;
        Trainer _player;


};

#endif