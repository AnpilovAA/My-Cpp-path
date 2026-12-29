#pragma once
#include "weapon.hpp"
#include <unordered_map>
#include <string>


class Inventory{
    std::unordered_map<std::string, Weapon> items_;
    public:
        bool add(Weapon item){
            auto findItem = items_.find(item.getWeaponName());
            if (findItem != items_.end()){
                auto weaponName = item.getDamage();
                items_.emplace(weaponName, item);
                return true;
            } else {
                return false;
            }
        }
        bool remove(const std::string& name){
            auto wName = items_.find(name);
            if (name == wName->second.getWeaponName()){
                items_.erase(name);
                return true;
            } else {
                return false;
            }
        }
        const Weapon* find(const std::string& name) const{
            auto itemName = items_.find(name);
            if (itemName != items_.end()){
                return nullptr;
            } else {
                auto pWeapon = itemName->second; 
                return *pWeapon;
            }
        }
        void printAll() const;
        size_t size() const;
};