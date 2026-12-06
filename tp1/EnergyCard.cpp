#include "EnergyCard.h"
#include <iostream>

EnergyCard::EnergyCard():
energieType("Energy")
{
}

EnergyCard::EnergyCard(string _type):
energieType(_type)
{
}

void EnergyCard::displayInfo(){
    cout << "Energie Card - Name: " << get_cardName() << ", Effect: " << energieType ;
}

string EnergyCard::get_energieType() const{
    return energieType;
}