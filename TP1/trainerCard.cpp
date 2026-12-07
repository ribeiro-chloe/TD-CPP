#include "headers/trainerCard.h"

TrainerCard::TrainerCard(std::string name,std::string effect):
Card(name),trainerEffect(effect)
{}

void TrainerCard::effect(std::vector<pkmCard> activePkm){
    for(pkmCard pkm : activePkm){
        if(pkm !=nullptr){
            pkm ->heal();
        }
    }
}