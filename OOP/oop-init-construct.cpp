#include <iostream>
#include <string>


class Player{
    private:
        std::string name = "";
        int hp = 0;
    public:
        Player(std::string name, int hp)
            : name(name), hp(hp)
            {
            }
};


class Weapon{
    private:
        std::string name = "";
        const int damage_deal = 0;
    public:
        Weapon(std::string name, int damage_deal)
            : name(name), damage_deal(damage_deal)
            {
            }
        std::string get_weapon_name(){
            return name;
        }
        int get_damage_deal(){
            return damage_deal;
        }
};



class PlayerA{
    private:
        std::string name;
        const int hp = 0;
    public:
        PlayerA(std::string name, int hp){
            this->name = name;
            this->hp = hp;
        }
};

class PlayerB{
    private:
        std::string name = "";
        const int hp = 0;
    public:
        PlayerB(std::string name, int hp)
            : name(name), hp(hp)
            {
            }
};


int main(){
    Player hero("Doom guy", 100);
    Weapon sword("Sword", 30);
    std::cout << sword.get_weapon_name() << " " << sword.get_damage_deal() << std::endl;
    PlayerB hero_b("B guy", 10);
    PlayerA hero_a("A guy", 20);
    При попытке присвоить значение для PlayerA через this->hp = hp произойдёт ошибка, потому что мы регламентируем что PlayerA::hp только для чтения, и мы не можем изменить это значение
    В то время как PlayerB::hp мы провели инициализацию а не присвоение. Мы сразу создаём объект со значением. поправь меня если я не правильно понял
}