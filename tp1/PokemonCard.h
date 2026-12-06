#ifndef POKEMON_CARD_H
#define POKEMON_CARD_H

#include "Card.h"
#include<vector>
#include<tuple>

using namespace std;

class PokemonCard : public Card{
    public:
        PokemonCard(string, string, string, int, int, int, string, int, int, string, int);
        int get_hp();
        void set_hp(int);
        void displayInfo();
        string get_pokemonType() const;
        vector<tuple<int,int,string,int>> get_attacks() const;
    private:
        string cardName;
        string pokemonType;
        string familyName;
        int evolutionLevel;
        int maxHP;
        int hp;
        vector<tuple<int,int,string,int>> attacks;
};

#endif
