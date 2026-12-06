#include "PokemonCard.h"

#include "iostream"

PokemonCard::PokemonCard(string _name, string _type, string _familyname, int _level, int _hp, int att11, string att12, int att13, int att21, string att22, int att23):
hp(_hp), cardName(_name), pokemonType(_type), familyName(_familyname), evolutionLevel(_level) ,maxHP(_hp), attacks({make_tuple(att11, 0, att12, att13), make_tuple(att21, 0, att22, att23)})
{}

int PokemonCard::get_hp(){
    return hp;
}

void PokemonCard::set_hp(int new_hp){
    hp = new_hp;
}

void PokemonCard::displayInfo(){
    cout << "Pokemon Card - Name: " << cardName << ", Type: " << pokemonType << ", Famille: " << familyName << ", Niveau d'evolution: " << evolutionLevel << ", HP max : " << maxHP << ", hp: " << hp << endl;
    cout << "Attaque 1: " << get<2>(attacks[0]) << ", Degats: " << get<0>(attacks[0]) << ", Cout: " << get<3>(attacks[0]) << endl;
    cout << "Attaque 2: " << get<2>(attacks[1]) << ", Degats: " << get<0>(attacks[1]) << ", Cout: " << get<3>(attacks[1]) << endl;
}

string PokemonCard::get_pokemonType() const{
    return pokemonType;
}

vector<tuple<int,int,string,int>> PokemonCard::get_attacks() const{
    return attacks;
}
