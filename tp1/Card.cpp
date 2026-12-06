#include "Card.h"

Card::Card():
cardName("")
{};

Card::Card(string _name):
cardName(_name)
{};

string Card::get_cardName() const{
    return cardName;
}