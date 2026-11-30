// at a minimum, when working with classes, you need at least 3 files (Each class has 3)

// a program will only have 1 main()

// #include
// pre-processor directive

// header guards exist to avoid redefinition / library redundancy
// if there is no definition for Pokemon
#ifndef POKEMON_H
#define POKEMON_H

// class definition inside the header guard

#include <iostream> // Include this within the header guard
using namespace std; // include this within the header guard

class Pokemon
{
    //access specifiers for encapsulation
    public:

    // functions -> member functions / methods -> inside a class
    // function prototypes
    Pokemon(); // default constructor -> no parameters
    Pokemon(string, double, int, int, int, int);

    // every attribute has at least 1 getter and one setter

    //setter or mutator -> call to update the attribute value
    // most setters are void, only update the value

    void setHP(double); // void setHP(double HP)
    void setAttack(int);
    void setSpeed(int);
    void setDefense(int);
    void setMax(int);
    void setName(string);

    //getter or access -> call to access / returns the value of an attribute
    // most getters return something, (matches the attribute data type) and takes no parameters

    double getHP() const;
    int getAttack() const;
    int getSpeed() const;
    int getDefense() const;
    int getMax() const;
    string getName() const;

    //other function that do something to the attributes
    void printPokemon() const;
    double computeAttackValue();
    void updateHP(double);

    private:
    // variables -> data members / attributes / fields
    double _HP; // 0 - 100
    int _attack;
    int _speed;
    int _defense;
    int _max;
    string _name;

};

#endif

// DO NOT PUT YOUR FUNCTION IMPLEMENTATION IN THE .h FILE

// .gch 