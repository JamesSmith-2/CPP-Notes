#include <iostream>
#include <vector>
#include "Pokemon.h"
#include "Trainer.h"
#include "Game.h"

using namespace std;

Game::Game()
{
    _current_number_of_pokemons = 0;   
}
Game::Game(Trainer t)
{
    _player = t;
    _current_number_of_pokemons = 0;    
}

//Allows the trainer t and player to choose pokemons and battle it out
// Pokemon eevee("Eevee", 55, 55, 50, 55, 65);
//Pokemon hypno("Hypno", 85, 73, 70, 67, 115);
//HP, attack, defence, speed
// (attac / defense) * speedd = value
void Game::battle(Trainer t) // similar to rock paper scissors
{
    /**
     * 1 pick your pokemon
     *      1. Display the pokemon that the trainer and the player possess
     *      2. choose the pokemon to fight (findPokemon function to get index -> getPokemonAt to call the pokemon)
     * 2. compute value for p1 and p2 
     *      1. p1.computeAttackValue();
     *      2. p2.computeAttackValue();
     * 3. Compare the values
     *      1.HP for the losing pokemon
     *      2.  p1.updateHP() -> HP -> 0 or deduction -> deduction
     * 4. t.setPokemon(p2); _player.setPokemon(p1);
     * 4. Print winner
     * 
     * */
}