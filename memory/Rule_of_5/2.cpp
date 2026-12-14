#include <memory>
#include <iostream>


struct Logger
{
    std::unique_ptr<int> p = std::make_unique<int>(42);
    Logger() = default;
    Logger(Logger&& other) = default;
    Logger& operator=(Logger&& other) = default;
    ~Logger() {std::cout << "destroyed\n";}
};


int main(){
    Logger a;
    Logger b = std::move(a);
    Logger c = a; // тут ошибка, потому что мы не прописали копирование
}