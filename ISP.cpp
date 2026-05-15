#include <iostream>
#include <random>


class Attack{
    virtual void attack() = 0;
};

class Ability : public Attack{
    private:
        const char type;
    public:
        Ability();
    void attack(){

    }
};

class Enemy{
    private:
        std::string name;
        int health;
        int attack;
        int defense;
    public:
        virtual std::string get_name() = 0;
};

class Slime : public Enemy{
    private:
        int health;

    public:
        Slime(){
            health = 400 + floor((rand() % 40));
        }
        void siphon(){}
        void solidCrush(){

        }
};


/*
    Enemy Features:
        - Name
        - Stats
        - Abilities.
        + Attack
        + Ability
*/


int main(){


    return 0;
}