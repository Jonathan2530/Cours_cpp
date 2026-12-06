#include "TrainerCard.h"
#include <iostream>

TrainerCard::TrainerCard(string _name, string _Effect):
Card(_name), trainerEffect(_Effect)
{
} 

void TrainerCard::displayInfo(){
    cout << "Trainer Card - Name: " << get_cardName() << ", Effect: " << trainerEffect ;
}
