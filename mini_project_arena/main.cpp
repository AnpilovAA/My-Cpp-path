#include "inventory.hpp"
#include "weapon.hpp"


int main(){
    Inventory smallInventory;
    smallInventory.add(Weapon(1, 0.3f, "Wood sword"));
    smallInventory.add(Weapon(2, 1.0f, "Iron sword"));
    smallInventory.add(Weapon(3, 1.3f, "Steel sword"));
    std::cout << smallInventory.add(Weapon(3, 1.3f, "Steel sword")) << "\n";
    if (const Weapon* weapon = smallInventory.find("Iron sword")){
        std::cout << weapon->getWeaponName() << "\n";
        std::cout << weapon->getDamage() << "\n";
    } else {
        std::cout << "not found \n";
    }
    if (smallInventory.find("Gold sword") == nullptr){
        std::cout << "Gold sword not found \n";
    }
    smallInventory.printAll();
    smallInventory.remove("Wood sword");
    std::cout << smallInventory.size() << "\n";
    smallInventory.printAll();
};