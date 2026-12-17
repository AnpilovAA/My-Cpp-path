#include <memory>
#include <iostream>
#include <string>


class Item{
    private:
        size_t item_size_ = 0;
    public:
        Item() = default;
        explicit Item(size_t item_size)
            :item_size_(item_size)
            {
            }
        size_t getSize() const{
            return item_size_;
        }
};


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
        ~Weapon() {std::cout << "destroyed" << std::endl;}
};


int main(){
    //A. part
    auto a = std::make_shared<Item>(7);
    std::cout << a.use_count() << "\n";
    {
        auto b = a;
        std::cout << a.use_count() << "\n";
        auto c = b;
        std::cout << c.use_count() << "\n";
        b.reset();
        std::cout << a.use_count() << "\n";
    }
    std::cout << a.use_count() << "\n";
    //B. part
    auto sword = std::make_shared<Weapon>(1, 5.4, "Wood sword");
    auto inventory = sword;
    auto slot = sword;
    {
        inventory.reset();
        std::cout << slot->getWeaponName() << std::endl;
        std::cout << slot.use_count() << std::endl;
    }
}