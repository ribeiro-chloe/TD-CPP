#ifndef PLAYER_H
#define PLAYER_H

#include "card.h"
#include "pkmCard.h"
#include "player.h"
#include <vector>
#include <string>


class Player{

    public:
        std::string playerName;
        Player(std::string name);

    private:
        vector<Card*> benchCards;
        vector<pkmCard*> actionCards;

        void addCardToBench(Card card);
        void activatePkmCard(int idPkmCard);
        void attachEnergyCard(int idPkmCard,int idEnergy);

        void attack(int idPkm1,int idPkm2,Player player,int idAtk);
        void useTrainer(int idTrainer);

        void displayBench();
        void displayAction();

};

#endif