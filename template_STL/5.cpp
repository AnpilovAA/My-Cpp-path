#include "weapon.hpp"
#include <vector>
#include <iostream>
#include <memory>
#include <unordered_map>


int main(){
    std::unordered_map<std::string, Weapon> inventory;
    inventory.emplace("Wood sword",  Weapon(1, 5.4f,  "Wood sword"));
    inventory.emplace("Iron sword",  Weapon(2, 9.0f,  "Iron sword"));
    inventory.emplace("Steel sword", Weapon(3, 15.0f, "Steel sword"));
    auto it = inventory.find("Iron sword");
    if (it != inventory.end()){
        std::cout << it->second.getDamage() << std::endl;
    } else {
        std::cout << "not found" << std::endl;
    }
    for (const auto& [name, weapon]: inventory){
        std::cout << name << "\n";
        std::cout << weapon.getDamage()<< "\n";
    }
    inventory.erase("Wood sword");
    for (const auto& [name, weapon]: inventory){
        std::cout << name << "\n";
        std::cout << weapon.getDamage()<< "\n";
    }
    auto it_w = inventory.find("Wood sword");
    if (it_w != inventory.end()){
        std::cout << it_w->second.getDamage() << std::endl;
    } else {
        std::cout << "not found" << std::endl;
    }
}