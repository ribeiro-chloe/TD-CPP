#ifndef PKMCARD_H
#define PKMCARD_H

#include "card.h"
#include<vector>
#include<tuple>

using _attack = std::tuple<int,int,std::string,int>;

class pkmCard : public Card{
    public:
        pkmCard();
        pkmCard(string name,string type,string family,int evolution,int maxHP,std::vector<_attack> attacks);
        void displayInfo();
        void heal();
        int energy = 0;
        int hp= maxHP;

    private:
        std::string pkmType;
        std::string familyName;

        int evolutionLevel;
        int maxHP;
        
        std::vector<attack> attacks;

};


#endif