#include <iostream>
#include <string>

// class Player{
//     public:
//     std::string name = "";
//     int hp = 0;
//     int damage = 0;
//     Player(std::string n, int h, int d){
//         name = n;
//         hp = h;
//         damage = d;
//     }
//     void heal(int amount){
//         hp += amount;
//     };
//     void takeDamage(int amount){
//         hp -= amount;
//     }
// };


// int main(){
//     Player hero("Doom Guy", 100, 25);
//     std::cout << hero.name << std::endl;
//     std::cout << hero.hp << std::endl;
//     std::cout << hero.damage << std::endl;

//     Player newHero("Knight", 120, 30);
//     std::cout << newHero.name << std::endl;
//     std::cout << newHero.hp << std::endl;
//     std::cout << newHero.damage << std::endl;

//     Player enemy("Orc", 90, 20);
//     std::cout << enemy.name << std::endl;
//     std::cout << enemy.hp << std::endl;
//     std::cout << enemy.damage << std::endl;
    
//     hero.takeDamage(35);
//     hero.heal(10);
//     std::cout << hero.name << std::endl;
//     std::cout << hero.hp << std::endl;
//     std::cout << hero.damage << std::endl;
// }

class Player{
    private:
        int hp = 0;
    
    public:
    std::string name = "";

    void setHp(int value){
        if (value < 0){
            hp = 0;
        }else{
            hp = value;

        }
        
    }
    int getHp(){
        return hp;
    }
    int heal(int amount){
        return hp += amount;
    }
    int takeDamage(int amount){
        hp -= amount;
        setHp(hp);
        return hp;
    }

};

int main(){
    Player hero;

    hero.name = "Doom Guy";
    hero.setHp(100);
    std::cout << hero.getHp() << std::endl;

    hero.setHp(-1);
    std::cout << hero.getHp() << std::endl;

    hero.setHp(50);
    hero.takeDamage(100);
    std::cout << hero.getHp() << std::endl;
}