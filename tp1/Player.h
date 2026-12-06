#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include <vector>
#include "Card.h"
#include "PokemonCard.h"
using namespace std;

class Player{
    public:
        Player(string);
    private:
        string playerName;
        vector<Card*> benchCards;
        vector<PokemonCard*> actionCards;

    public:
        void addCardToBench(Card*);
        void activatePokemonCard(int);
        void attachEnergyCard(int, int);
        void displayBench();
        void displayAction();
        void attack(int, int, Player, int);
        void useTrainer(int);
};


#endif