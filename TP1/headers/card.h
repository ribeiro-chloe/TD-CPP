#ifndef CARD_H
#define CARD_H

#include <iostream>
#include <string>


class Card {
    public:
        std::string cardName();
    private:
        virtual void displayInfo() const = 0;
        Card(std::string name);
};

#endif