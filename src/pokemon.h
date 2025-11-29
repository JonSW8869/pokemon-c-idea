#include "moves.h"
#include <string>
#ifndef POKEMON_H
#define POKEMON_H
class Pokemon {
public:
    Pokemon();
    std::string getName();
    Typing getType1();
    Typing getType2();
    int getLevel();
    void getStats(); //display stats in ascii maybe
    void clearStats(); // reset stats changes after battle
    double getMaxHP();
    double getCurrentHP();
    double getAttack();
    double getDefense();
    double getSpAttack();
    double getSpDefense();
    double getSpeed();
    double cathchRate(); // base catch rate based on species
    void setCurrentHP(double hp);
private:
    std::string name;
    Typing type1;
    Typing type2;
    int level;
    double maxHP;
    double currentHP;
    double attack;
    double defense;
    double spAttack;
    double spDefense;
    double speed;  
    double catchRate;
};

#endif // 
    