#include <iostream>
#include <string>
#include <vector>


void Greet(std::string &name){
    std::cout<<name<< std::endl;
}


void Swap(int& a, int& b){
    int c = a;
    a = b;
    b = c;
}

void ShowFirstElement(const std::vector<int>& v){
    auto iter = v.begin();
    std::cout<< *iter <<std::endl;
}


bool IsAlive(int& hp){
    return hp > 0;
}


int main(){
    double speed = 5.5;
    auto& link = speed;
    link = 5.6;
    std::cout << speed << std::endl;
    std::string name = "David";
    Greet(name);
    std::cout<<name<< std::endl;
    int a = 1;
    int b = 2;
    Swap(a, b);
    std::cout<<a<<std::endl;
    std::cout<<b<<std::endl;
    std::vector<int> v = {1, 2, 3};
    ShowFirstElement(v);
    int hp = 1;
    if (hp > 0){
        std::cout<<IsAlive(hp)<<std::endl;
    }
}