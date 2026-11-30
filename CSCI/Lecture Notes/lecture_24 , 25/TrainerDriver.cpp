#include <iostream>
#include <vector>
#include "Pokemon.h"
#include "Trainer.h"
#include <cassert>

using namespace std;

int main()
{
    Trainer t; // Trainer t = Trainer();

    cout << "Testing default constructor and getName" << endl;
    assert(t.getName() == "empty"); // call Trainer's getname

    Pokemon pikachu("Pikachu", 35, 55, 30, 90, 50);
    Pokemon eevee("Eevee", 55, 55, 50, 55, 65);
    Pokemon hypno("Hypno", 85, 73, 70, 67, 115);

    vector<Pokemon> pokedex = {pikachu, eevee, hypno};

    Badge demo1 = ("gold", "Gary");
    Badge demo2 = {"silver", "Brock"};

    vector<Badge> badges = {demo1, demo2};

    Trainer ash("Ash", demo2);

    Trainer misty("Misty", pokedex, badges);
    misty.displayBadges();

    return 0;
}



/**
 *  iPhone -> color, storage, model
 * class name -> iPhone
 * iPhone() -> default
 * {black, 128, basic}
 * iPhone -> 1 parameter (storage)\
 * {black, basic, storage = user_choice}
 * iPhone() -> 1 parameter (color)
 * {128, basic, color = user_choice}
 * iPhone() -> 3 parameters
 * 
 * iPhone p(256);
 * ... (lots of code)
 * p.setStorage(512);
 * 
 * iPhone p1();
 * p1.setStorage(256);
*/