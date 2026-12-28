#include "weapon.hpp"
#include "holder.hpp"
#include <vector>
#include <iostream>


int main(){
    std::vector<Weapon> arsenal;
    arsenal.reserve(3);
    arsenal.push_back(Weapon(1, 5.4f, "Wood sword"));
    arsenal.push_back(Weapon(2, 9.0f, "Iron sword"));
    arsenal.push_back(Weapon(3, 15.0f, "Steel sword"));

    for (const Weapon& w : arsenal){
        std::cout << w.getWeaponName() << "\n";
    }
    std::cout << arsenal.size() << std::endl;
    
};