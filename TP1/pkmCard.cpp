#include "headers/pkmCard.h"

pkmCard::pkmCard(std::string name,std::string type,std::string family,int evolution,int maxHP,std::vector<_attack> attacks):
cardName(name),pkmType(type),familyName(family),evolutionLevel(evolution),maxHP(maxHP),attacks(attacks)
{}

void PokemonCard::displayInfo() const {
    std::cout << "Pokemon : " << cardName << std::endl;
    std::cout << "Type : " << pokemonType << std::endl;
    std::cout << "Famille : " << familyName << std::endl;
    std::cout << "Niveau d'evolution : " << evolutionLevel << std::endl;
    std::cout << "HP : " << hp << "/" << maxHP << std::endl;

    std::cout << "Attaques :" << std::endl;
}


void pkmCard::heal(){
    hp =maxHP;
}