#include <memory>
#include <string>
#include <iostream>


class Weapon{
    private:
        int weight_ = 0;
        float damage_ = 0.0;
        std::string weaponName_ = "";
    public:
        explicit Weapon(int weight, float damage, std::string weaponName)
            :weight_(weight), damage_(damage), weaponName_(weaponName)
            {
            }
        int getWeight() const{
            return weight_;
        }
        float getDamage() const{
            return damage_;
        }
        std::string getWeaponName() const{
            return weaponName_;
        }
        ~Weapon() {std::cout << "destroyed" << weaponName_ << std::endl;}
};


void showOwners(std::shared_ptr<Weapon> w){
    std::cout << "in func: " << w.use_count() << "\n";
};


int main(){
    auto sword = std::make_shared<Weapon>(1, 5.4f, "Wood sword");
    std::cout << sword.use_count() << "\n";
    showOwners(sword);
    std::cout << sword.use_count() << "\n";
    showOwners(std::move(sword));
    std::cout << (sword == nullptr) << "\n";
}