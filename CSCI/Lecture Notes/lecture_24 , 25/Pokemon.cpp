#include <iostream>
#include "Pokemon.h"

using namespace std;

//implement all the functions in the Pokemon class

//there is no main() in this file

// :: -> scope resolution operator


// Initialize the object to what we want it to have;
Pokemon:: Pokemon()
{
    _HP = 0;
    _attack = 0;
    _defense = 0;
    _max = 0;
    _speed = 0;
    _name = "";
}

Pokemon::Pokemon(string name, double HP, int attack, int defense, int speed, int max)
{
    _name = name;
    _HP = HP;
    _attack = attack;
    _defense = defense;
    _speed = speed;
    _max = max;
}


void Pokemon::setHP(double HP)
{
    //update the _HP attribute in the class to what is passed in the parameter
    if(HP >= 0 && HP <= 100)
    {
        _HP = HP;
    }
}
void Pokemon::setAttack(int attack)
{
    _attack = attack;
}
void Pokemon::setSpeed(int speed)
{
    _speed = speed;
}
void Pokemon::setDefense(int defense)
{
    _defense = defense;
}
void Pokemon::setMax(int max)
{
    _max = max;
}
void Pokemon::setName(string name)
{
    _name = name;
}

double Pokemon::getHP() const
{
    // returns the value the getter is accessing
    // _HP = 10; // const will make sure we cannot do this
    return _HP;
}
int Pokemon::getAttack() const
{
    return _attack;
}
int Pokemon::getSpeed() const
{
    return _speed;
}
int Pokemon::getDefense() const
{
    return _defense;
}
int Pokemon::getMax() const
{
    return _max;
}
string Pokemon::getName() const
{
    return _name;
}



// data abstraction -> hide data away from the user/ hide away the implementation
void Pokemon::printPokemon() const
{
    cout << "===================================================" << endl;
    cout << "Name: " << _name << endl;
    cout << "HP: " << _HP << endl;
    cout << "Attack: " << _attack << endl;
    cout << "Defense: " << _defense << endl;
    cout << "Speed: " << _speed << endl;
    cout << "Max: " << _max << endl;
    cout << endl;
}

void Pokemon::updateHP(double val)
{
    _HP -= val;
    if(_HP < 0)
    {
        _HP = 0;
    }
}


/**
 * When you are collaborating -> hard to edit 1 file

 * Gives good structure 

 * Only recompiles class files if there is a change
*/