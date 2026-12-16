#include <iostream>

//1
// int main(){
//     int x;
//     std::cin >> x;
//     if (x % 2 == 0){
//         std::cout << "Even" << std::endl;
//     } else {
//         std::cout << "Odd" << std::endl;
//     }
//     return 0;
// }

#include <iostream>
2
int main(){
    float x;
    float y;
    char s;
    std::cout << "First Numb: " << std::endl;
    std::cin >> x;
    std::cout << "Second Numb: " << std::endl;
    std::cin >> y;
    std::cout << "Give operator (+ - * /):";
    std::cin >> s;
    if (s == '+')
    {
        std::cout << x + y << std::endl;
    } else if (s == '-')
    {
        std::cout << x - y << std::endl;
    } else if (s == '*')
    {
        std::cout << x * y << std::endl;
    } else if (s == '/')
    {
        std::cout << x / y << std::endl;
    }      
    return 0;
}

3
int main(){
    int x;
    int y;
    int z;
    std::cout << "First numb ";
    std::cin >> x;
    std::cout << "Second numb ";
    std::cin >> y;
    std::cout << "Theart numb ";
    std::cin >> z;
    if (x > y && x > z){
        std::cout << x << std::endl;
    } else if ( y > x && y > z){
        std::cout << y << std::endl;
    } else {
        std::cout << z << std::endl;
    } 
    std::cout << x << std::endl;
    return 0;
}

4
int main(){
    int age;
    int pass;
    std::cout << "Your age: ";
    std::cin >> age;
    std::cout << "Your pass: ";
    std::cin >> pass;
    if (age >= 18 && pass == 1){
        std::cout << "Welcome!" << std::endl;
    } else {
        std::cout << "You shell no pass" << std::endl;
    }
    return 0;
}

5
int main(){
    int side_a;
    int side_b;
    int side_c;
    std::cout << "First side: " << std::endl;
    std::cin >> side_a;
    std::cout << "Second side: " << std::endl;
    std::cin >> side_b;
    std::cout << "Theart side: " << std::endl;
    std::cin >> side_c;
    if (side_a + side_b > side_c && side_a + side_c > side_b && side_b + side_c > side_a){
        std::cout << "Triangle is correct" << std::endl;
    } else {
        std::cout << "Triangle is not found!" << std::endl;
    }
    return 0;
}