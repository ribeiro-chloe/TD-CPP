#ifndef TRAINERCARD_H
#define TRAINERCARD_H

#include "card.h"
#include "pkmCard.h"
#include <string>
#include <vector>
#include <iostream>

class TrainerCard : public Card{
    private:
        std::string trainerEffect;
    public:
        TrainerCard(std::string name, std::string trainerEffect);

        void displayInfo();
        void effect(std::vector<pkmCard> activePkm);

};

#endif