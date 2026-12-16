#include <iostream>
#include <string>



// class Car{
//     public:
//     std::string brand = "";
//     int year = 0;
//     int speed = 0;
// };


// int main(){
//     Car MyCar;
//     MyCar.brand += "Mercedes";
//     MyCar.year = 2023;
//     MyCar.speed = 160;

//     std::cout<< MyCar.brand <<std::endl;
//     std::cout<< MyCar.year << std::endl;
//     std::cout<< MyCar.speed << std::endl;

// }

// class Player{
//     public:
//     std::string name = "";
//     float hp = 0.0;
//     float damage = 0.0;
// };


// int main(){
//     Player hero;
//     hero.name = "Doom guy";
//     hero.hp = 100.0;
//     hero.damage = 40;

//     Player enemy;
//     enemy.name = "Oni";
//     enemy.hp = 150;
//     enemy.damage = 30;

//     std::cout<< hero.name <<std::endl;
//     std::cout<< hero.hp <<std::endl;
//     std::cout<< hero.damage <<std::endl;

//     std::cout<< enemy.name <<std::endl;
//     std::cout<< enemy.hp <<std::endl;
//     std::cout<< enemy.damage <<std::endl;

// }


// class Monster{
//     public:
//     std::string name = "";
//     float hp = 0.0;
//     float damage = 0.0;
// };

// int main(){
//     Monster zombie;
//     zombie.name = "Rob";
//     zombie.hp = -100;
//     zombie.damage = 20;    
    
//     Monster skeleton;
//     skeleton.name = "King";
//     skeleton.hp = -300;
//     skeleton.damage = 40;

//     Monster demon;
//     demon.name = "Vazir";
//     demon.hp = 200;
//     demon.damage = 50;

//     demon.hp -= 50;
//     std::cout<< demon.hp <<std::endl;
//     std::cout<< zombie.hp <<std::endl;
//     std::cout<< skeleton.hp <<std::endl;

// }

// class Player{
//     public:
//     std::string name = "";
//     float hp = 0.0;
    
//     void heal(){
//         hp += 20;
//     }
// };

// int main(){
//     Player hero;
//     hero.hp = 50;

//     hero.heal();
//     std::cout<< hero.hp <<std::endl;
// }

// class Player{
//     public:
//     std::string name = "";
//     float hp = 0.0;

//     void TakeDamage(int damage){
//         hp -= damage;
//     }
// };

// int main(){
//     Player hero;
//     hero.hp = 100;
//     hero.TakeDamage(30);
//     std::cout<< hero.hp <<std::endl;
// }


class Player{
    public:
    std::string name = "";
    int hp = 0;
    int damage = 0;
    
    void heal(int amount){
        hp += amount;
    };
    void takeDamage(int amount){
        hp -= amount;
    };
};

int main(){
    Player hero;
    hero.hp = 100;
    hero.damage = 25;
    hero.takeDamage(40);
    hero.heal(+15);
    std::cout<< hero.hp <<std::endl;
}