#pragma once
#include <string>
#include <iostream>


class Weapon{
    int weight_ = 0;
    float damage_ = 0.0f;
    std::string weaponName_ = "";
    public:
        explicit Weapon(int weight, float damage, std::string weaponName)
            :weight_(weight), damage_(damage), weaponName_(weaponName)
            {
            }
        Weapon(Weapon&& other) noexcept = default;
        Weapon& operator=(Weapon&& other) noexcept = default;
        int getWeight() const {return weight_;}
        float getDamage() const {return damage_;}
        std::string getWeaponName() const {return weaponName_;}
        ~Weapon() {std::cout << "destroyed " << weaponName_ << std::endl;}
};