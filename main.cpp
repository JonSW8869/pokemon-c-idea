#include <iostream>
#include "src/typing.h"

int main(){
    TypeEffectiveness typeEffectiveness;
    std::cout << typeEffectiveness.getEffectiveness(Typing::FIRE, Typing::WATER) << std::endl;
    return 0;
};