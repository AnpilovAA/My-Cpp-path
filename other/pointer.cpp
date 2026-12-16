#include <iostream>


void printReverse(int* arr, int size){
    int* ptr = arr;
    // Указываем на конец
    int* ptr_end = arr + size - 1;
    for (; ptr_end >= ptr; --ptr_end){
        std::cout << *ptr_end << std::endl;
    }
}


int main(){
    int arr[5] = {1, 2, 3, 4, 5};
    printReverse(arr, 5);
    // int x = 10;
    // int* ptr = &x;
    // std::cout << x << std::endl;
    // std::cout << &x << std::endl;
    // std::cout << ptr << std::endl;
    // std::cout << *ptr << std::endl;
    // *ptr = 25;
    // std::cout << x << std::endl;
    // int a = 10;
    // int b = 20;
    // int *ptr = &a;
    // std::cout << *ptr << std::endl;
    // ptr = &b;
    // std::cout << *ptr << std::endl;
    // std::cout << a << std::endl;
    // std::cout << b << std::endl;
    // *ptr = 100;
    // std::cout << a << std::endl;
    // std::cout << b << std::endl;
    // int* ptr = nullptr;
    // if (ptr == nullptr){
    //     std::cout<< "Pointer is empty"<< std::endl;
    // }
    // int x = 50;
    // ptr = &x;
    // if (ptr != nullptr){
    //     std::cout << *ptr << std::endl;
    // }
    // int arr[5] = {5, 10, 15, 20, 25};
    // int* ptr = arr;
    // for (int i = 0; i < 5; ++i){
    //     std::cout << *(ptr + i) << std::endl;
    // }
    // int arr[5] = {2, 4, 6, 8, 10};
    // int* ptr = arr;
    // int* end = arr + 5;
    // for (; ptr < end; ++ptr){
    //     std::cout << *ptr << std::endl;
    //     std::cout << *end << std::endl;
    // }
}