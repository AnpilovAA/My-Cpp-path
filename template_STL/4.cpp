#include "weapon.hpp"
#include <vector>
#include <iostream>
#include <memory>


int main(){
    std::vector<Weapon> arsenal;
    arsenal.reserve(3);
    
    arsenal.push_back(std::move(Weapon(1, 5.4f, "Wood sword")));
    arsenal.push_back(std::move(Weapon(2, 9.0f, "Iron sword")));
    arsenal.push_back(std::move(Weapon(3, 15.0f, "Steel sword")));

    for (const Weapon& w : arsenal){
        std::cout << w.getWeaponName() << "\n";
    }
    std::cout << arsenal.size() << std::endl;
    std::cout << arsenal.capacity() << std::endl;
};