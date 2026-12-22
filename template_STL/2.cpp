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


template <typename T>
class Holder{
    T value_;
    public:
        explicit Holder(T value): value_(value) {}
        const T& get() const {return value_;}
};


int main(){
    Holder<int> hi(42);
    std::cout << hi.get() << "\n";
    Holder<Weapon> hw(Weapon(2, 9.0f, "Iron sword"));
    std::cout << hw.get().getWeaponName() << "\n";
};