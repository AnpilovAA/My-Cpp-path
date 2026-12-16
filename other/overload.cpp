#include <iostream>
#include <string>

class Player{
    private:
        int hp;
    public:
        Player(int hp)
            : hp(hp)
            {
            }
        void heal(int amount){
            hp += amount;
        };
        void heal(int amount, int bonus){
            hp += amount + bonus;
        };
        int getHp(){
            return hp;
        };
};


class Calculator{
    public:
        int add(int a, int b){
            return a + b;
        };
        int add(double a, double b){
            return a + b;
        };
        int add(int a, int b, int c){
            return a + b + c;
        };
};


class Printer{
    public:
        void print(int value){
            std::cout<< value <<std::endl;
        };
        void print(double value){
            std::cout<< value <<std::endl;
        };
        void print(std::string value){
            std::cout<< value <<std::endl;
        };
        void print(int a, int b){
            std::cout<< a << " " << b <<std::endl;

        };
};

// C++ понимает какой вызвать print от типа данных передающихся в метод
// нельзя перезагрузить метод изменив условно int на viod
// метод отработает без проблем, имя параметра не влияет на перегрузку метода

int main(){
    Player hero(10);
    std::cout<< hero.getHp()<<std::endl;
    hero.heal(5);
    std::cout<< hero.getHp()<<std::endl;
    hero.heal(5, 2);
    std::cout<< hero.getHp()<<std::endl;
    Calculator calc;
    std::cout<< calc.add(1, 2) << std::endl;
    std::cout<< calc.add(1.0, 2.0) << std::endl;
    std::cout<< calc.add(1, 2, 3) << std::endl;
    Printer printer;
    printer.print(10);
    printer.print(10.5);
    printer.print("Hello");
    printer.print(10, 20);
}