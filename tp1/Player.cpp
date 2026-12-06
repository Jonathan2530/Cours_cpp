#include "Player.h"
#include "iostream"

Player::Player(string name):
playerName(name), benchCards({}), actionCards({})
{
};

void Player::addCardToBench(Card* carte){
    benchCards.push_back(carte);
};

void Player::activatePokemonCard(int idx){
    Card* carte = benchCards[idx];
    PokemonCard* carte_pok = dynamic_cast<PokemonCard*>(carte);
    
    if (carte_pok != NULL){
        benchCards.erase( benchCards.begin() + idx);
        actionCards.push_back(carte_pok);
    }
    cout << playerName << "is activating a Pokemon card :" << (*carte).get_cardName() << endl;
}

void Player::attachEnergyCard(int idx_energy, int idx_pokemon){
    Card* carte_energy = benchCards[idx_energy];
    Card* carte_pokemon = actionCards[idx_pokemon];
    
    benchCards.erase( benchCards.begin() + idx_energy);
    cout << playerName << "is attaching an Energy card :" << (*carte_energy).get_cardName() << " to Pokemon " << (*carte_pokemon).get_cardName() << endl;
}

void Player::displayBench(){
    cout << "Bench cards for Player " << playerName << ":" << endl;
    for( Card* carte : benchCards){
        (*carte).displayInfo();
    }
}

void Player::displayAction(){
    cout << endl << "Action cards for Player " << playerName << ":" << endl;
    for( PokemonCard* carte : actionCards){
        (*carte).displayInfo();
    }
}

void Player::attack(int idx_pokemon, int idx_attack, Player player2, int idx_pokemon2){
    PokemonCard* carte_pok = actionCards[idx_pokemon];
    PokemonCard* carte_pok2 = player2.actionCards[idx_pokemon2];
    
    int degats = get<0>((*carte_pok).get_attacks()[idx_attack]);
    int hp_cible = carte_pok2->get_hp();
    carte_pok2->set_hp(hp_cible - degats);
    
    cout << playerName << " attacking " << player2.playerName << "'s pokemon " << " with " << (*carte_pok).get_cardName() << " with its attack " << get<2>((*carte_pok).get_attacks()[idx_attack]) << endl;
}

void Player::useTrainer(int idx_trainer){
    Card* carte_trainer = benchCards[idx_trainer];
    cout << playerName << " is using Trainer card " << (*carte_trainer).get_cardName() << endl;
}