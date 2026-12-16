#include <iostream>
#include <memory>


class Inventory{
    private:
        std::unique_ptr<item[]>;
    public:
        Inventory()
        :item(std::make_unique<item{}>)
};