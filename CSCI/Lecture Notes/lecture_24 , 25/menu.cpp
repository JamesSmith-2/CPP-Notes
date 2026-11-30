#include <iostream>
#include <vector>
#include "Pokemon.h"
#include "Trainer.h"
#include "Game.h"

#include <cassert>

#define RESET "\33[0m"
#define GREEN "\33[32m" /*GREEN*/

using namespace std;

//create a class -> PokemonGame



/**
 * 1. Battle
 * 2. Read your statistics
 * 3. Rest Pokemon
 * 4. Wild Pokemon
 * 5. Exit
*/

int main()
{

/**Game pokemon_game;
Trainer brock;
brock = battle(brock);
*/

cout << GREEN << "This is csci 1300" << RESET << endl;
cout << "more lines here" << endl;

Pokemon p;
cout << GREEN;
p.printPokemon();

return 0;

}