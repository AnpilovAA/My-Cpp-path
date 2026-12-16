#include <iostream>
#include <string>

class Player{
    private:
        std::string name = "";
        int hp = 0;
    public:
        Player(std::string name, int hp){
            this->name = name;
            this->hp = hp;
        }
        void setName(std::string name){
        this->name = name;
    }
        void getName(){
            std::cout << name << std::endl;
    }
        void setHp(int hp){
            this->hp = hp;
    }
        int getHp(){
            return hp;
    }
};

int main(){
    // Player hero;
    // hero.setName("Boy");
    // hero.getName();
    // hero.setHp(150);
    // std::cout << hero.getHp();
    Player new_hero("Doom guy", 100);
    std::cout << new_hero.getHp();
    new_hero.getName();
}