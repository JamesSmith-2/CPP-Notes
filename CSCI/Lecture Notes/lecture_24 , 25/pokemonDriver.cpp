#include <iostream>
#include "Pokemon.h"

using namespace std;

// function that is taking an object as input, and accessingor setting attributes

void printPokemon(Pokemon p)
{
    cout << "===================================================" << endl;
    cout << "Name: " << p.getName() << endl;
    cout << "HP: " << p.getHP() << endl;
    cout << "Attack: " << p.getAttack() << endl;
    cout << "Defense: " << p.getDefense() << endl;
    cout << "Speed: " << p.getSpeed() << endl;
    cout << "Max: " << p.getMax() << endl;
    cout << endl;
}

//function overloading

// classes have -> polymorphism -> oop

int main()
{

    Pokemon p; // what is happening in this line? -> calling the default constructor -> how many objects in memory? 1
 //   int x;
    Pokemon c = Pokemon(); // -> also 1 object

        // An instance(object) of class Pokemon is constructed and is called 'p'
    // p has 6 attributes;
    // numeric attributes can have 0 or garbage
    // char, string, vector, will all be empty or null
    // has some initial value

    // another option to create objects
    // called the default operator
    //parameterized constructor

 //   int y = 10;
    Pokemon charmander("Charmander", 45.8, 20, 35, 10, 80);
    Pokemon bulbasaur = Pokemon("Bulbasaur", 50.9, 10, 20, 50, 90);

    charmander.printPokemon(); // function in the class -> Pokemon.cpp
    printPokemon(charmander);

    cout << p.getAttack() << endl << p.getDefense() << endl << p.getHP() << endl << p.getName() << endl;

    p.setAttack(10);
    p.setName("Pikachu");
    p.setDefense(20);
    p.setHP(34.7);
    p.setSpeed(38);
    p.setMax(80);

    cout << p.getAttack() << endl << p.getDefense() << endl << p.getHP() << endl << p.getName() << endl;


    // a member function that the compiler provides by default and it initiualizes to garbage and empty
    //defualt constructor -> special member function
    // 1. no return type
    // 2. same name as the class
    // 3. it is called in a different fashiuon than a regular function

    
    // p._name = "Pikachu";
    // p.setName("Pikachu");

    // cout << p.getName() << endl;

    // //p._HP = 100;

    // Pokemon c;
    // cout << c.getAttack() << endl;

    Pokemon pokedex[3] = {charmander}; // How many objects are created here? -> 
    
    pokedex[1] = bulbasaur;
    pokedex[2] = Pokemon();

    // vector<int> vec = {1,2};
    // vec.size = 10;

    return 0;
}