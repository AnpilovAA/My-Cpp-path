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
        ~Weapon() {std::cout << "destroyed " << weaponName_ << std::endl;}
};


template <typename T>
T maxOf(T a, T b){
    return (a > b) ? a : b;
};


bool operator>(const Weapon& lhs, const Weapon& rhs){
    return lhs.getDamage() > rhs.getDamage();
};


int main(){
    std::cout << maxOf(1, 5) << std::endl;
    std::cout << maxOf(1.0, 5.0) << std::endl;
    std::cout << maxOf(std::string("1"), std::string("5")) << std::endl;
    Weapon a(1, 5.4f, "Wood sword");
    Weapon b(2, 9.0f, "Iron sword");
    auto result_a = operator>(a, b);
    auto result_b = operator>(a, b);
    std::cout << maxOf(result_a, result_b) << std::endl;
};