#ifndef ENERGY_CARD_H
#define ENERGY_CARD_H

#include "Card.h"

class EnergyCard : public Card{
    public:
        EnergyCard();
        EnergyCard(string);
        void displayInfo();
        string get_energieType() const;
    private:
        string energieType;
        
};

#endif