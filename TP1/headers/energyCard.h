#ifndef ENERGYCARD_H
#define ENERGYCARD_H

#include "card.h"
#include <string>
#include <iostream>

class EnergyCard : public Card{
    private:
        std::string energyType;

    public:
        EnergyCard(std::string type);
        void displayInfo();
};

#endif