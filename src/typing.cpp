#include "../src/typing.h"

TypeEffectiveness::TypeEffectiveness() {}

double TypeEffectiveness::getEffectiveness(Typing attackType, Typing defenseType) const {
    int attackIndex = static_cast<int>(attackType);
    int defenseIndex = static_cast<int>(defenseType);
    return effectivenessChart[attackIndex][defenseIndex];
}
