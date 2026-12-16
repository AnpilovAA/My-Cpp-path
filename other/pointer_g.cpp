#include <iostream>


int main(){
    double d = 2.0;
    std::cout << d << std::endl;
    std::cout << &d << std::endl;
    
    int y = 1;
    int* ptr = &y;
    std::cout << *ptr << std::endl;

    int x = 100;
    int* ptr_x = &x;
    *ptr_x = 500;
    std::cout << x << std::endl;

    int a = 5;
    int* ptr_a = &a;
    int** ptr_ptr_a = &ptr_a;
    std::cout << **ptr_ptr_a << std::endl;

    int* ptr_null = nullptr;
    if (ptr_null == nullptr){
        std::cout << "Pointer is empty" << std::endl;
    }
}