#include "headers/player.h"

Player::Player(std::string name):
playerName(name)
{}

void Player::addCardToBench(Card card){
    benchCards.push_back(card);
}

void Player::activatePkmCard(int id){
    Card* pkmcard = benchCards[id];
    pkmCard* pkm = dynamic_cast<pkmCard*>(pkmcard);

    actionCards.push_back(pkm);

    if(id >= 0 && id<benchCards.size()){
        benchCards.erase(benchCards.begin() + ide);
    }
}

void Player::attachEnergyCard(int idPkm, int idE){
    Card* energyCard = benchCards[idE];
    EnergyCard* energy = dynamic_cast<EnergyCard*>(energyCard);

    
    if(id >= 0 && id<benchCards.size()){
        benchCards.erase(benchCards.begin() + idE);
    }

    actionCards[idPkm].energy +=1;
}

void Player::attack(int idA, int idB,Player player,int idAtk){
    defender = player.actionCards[idB];
    
}