#pragma once
#include "weapon.hpp"
#include <unordered_map>
#include <string>
#include <iostream>


class Inventory{
    std::unordered_map<std::string, Weapon> items_;
    public:
        bool add(Weapon item){
            auto key = item.getWeaponName();
            if (items_.find(key) != items_.end()){
                return false;
            } else {
                items_.emplace(std::move(key), std::move(item));
                return true;
            }
        }
        bool remove(const std::string& name){
           return items_.erase(name) > 0;
        } 
        const Weapon* find(const std::string& name) const{
            auto it = items_.find(name);
            if (it == items_.end()){
                return nullptr;
            } else {
                return &(it->second);
            }
        }
        void printAll() const{
            for (const auto& [name, weapon]: items_){
                std::cout << name << "\t";
                std::cout << "Damage: " << weapon.getDamage() << " Weigth: " << weapon.getWeight() << std::endl;
            }
        }
        size_t size() const{
            return items_.size();
        }
};