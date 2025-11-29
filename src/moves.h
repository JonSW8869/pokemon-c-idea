#include "../src/typing.h"
#include <string>
#ifndef MOVES_H
#define MOVES_H
class Moves{
public:
    Moves();
    std::string getName();
    Typing getType();
    double getAtkPower();
    int isSpecial(); //0 for physical, 1 for special
    int getPP();
private:
    std::string name;
    Typing type;
    double atkPower;
    int pp;

};
#endif // MOVES_H