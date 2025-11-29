#include <string>
#ifndef ITEM_H
#define ITEM_H


/*
Item can have several types:
- Items used in battle that affect a pokemon stats while currently battling: Healing (restores HP) / Status Cure (cures status conditions)/ Battle Enhancers (X attack)
- Held Items [battle] (can be held by a Pokemon to provide passive effects) (e.g., Leftovers, Choice Band)
- Evolutionary Items (used to evolve certain Pokemon)
- Pokeballs 
- TMs/HMs (Technical Machines/Hidden Machines) - teach moves to Pokemon / may not even need it lol cuz its a short demo anyways
- General Items / Story Items: pokeflute, fishing rod, town map, stuff to sell, etc.

*/
class item{
    public:
        item();
        std::string getName();
        std::string getDescription();
        int getPrice(); // to buy and sell are same price
    private:
        std::string name;
        std::string description;
        int price;
};

class BattleItem : public item {
    public:
        BattleItem();
        void useItem(); // 
    private:
};

class HeldItem : public item {
    public:
        HeldItem();
        void applyEffect(); // effect of the held item
    private:
        
};

class pokeball : public item {
    public:
        pokeball();
        double getCatchRateModifier(); 
    private:
        double catchRateModifier;
};

class EvolutionaryItem : public item {
    public:
        EvolutionaryItem();
        std::string getEvolvesInto(); 
    private:
        std::string evolvesInto;
};

class TMHM : public item {
    public:
        TMHM();
        std::string getMoveTaught(); 
    private:
        std::string moveTaught;
};

class GeneralItem : public item {
    public:
        GeneralItem();
        void useItem(); // effect of using the general item
    private:
        
};
#endif