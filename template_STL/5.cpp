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
}