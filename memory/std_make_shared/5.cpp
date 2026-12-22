#include <memory>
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
        ~Weapon() {std::cout << "destroyed " << weaponName_ << std::endl;}
};


int main(){
    auto sword = std::make_shared<Weapon>(1, 5.4f, "Wood sword");
    auto inventory = sword;
    auto slot = sword;
    std::weak_ptr<Weapon> ui = sword;
    inventory.reset();
    std::cout << slot.use_count() << std::endl;
    slot.reset();
    sword.reset();
    std::cout << slot.use_count() << std::endl;
    if (auto w = ui.lock()){
        std::cout << w.use_count() << std::endl;
        std::cout << "icon: " << w->getWeaponName() << std::endl;
    } else {
        std::cout << "icon: none \n";
    }
}