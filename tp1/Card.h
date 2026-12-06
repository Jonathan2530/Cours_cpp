#ifndef CARD_H
#define CARD_H

#include<string>

using namespace std;

class Card {
    private:
        string cardName;
    public:
        Card();
        Card(string);
        virtual void displayInfo() = 0;
        string get_cardName() const;
};

#endif

