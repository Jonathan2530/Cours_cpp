#ifndef TRAINER_CARD_H
#define TRAINER_CARD_H

#include "Card.h"

class TrainerCard : public Card{
    public:
        TrainerCard();
        TrainerCard(string, string);
        void displayInfo();
    private:
        string trainerEffect;

};

#endif