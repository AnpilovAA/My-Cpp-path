#include <iostream>

int main(){
    for (int i = 1; i <= 10; i++){
        std::cout << i << std::endl;
    }
    return 0;
}

int main(){
    int i = 0;
    int n;
    int sum = 0;
    std::cout << "Number " << std::endl;
    std::cin >> n;
    while (i < n){
        i++;
        sum += i;
        std::cout << sum << std::endl;
    }
    return 0;
}

int main(){
    int numb;
    std::cout << "Enter numb" << std::endl;
    std::cin >> numb;
    for (int multiply = 1; multiply < 11; multiply++){
        std::cout << numb << " * " << multiply << " = " << numb*multiply << std::endl;
    
    }
    return 0;
}

int main(){
    int factorial;
    int result = 1;
    std::cout<< "Enter numb" << std::endl;
    std::cin >> factorial;
    for (int x = 1; x <= factorial; x++){
        result *= x;
    }
    std::cout << result << std::endl;
    return 0;
}

int main(){
    int user_numb = 1;
    int total_sum = 0;
    while (user_numb != 0)
    {
        std::cout << "Enter numb " << std::endl;
        std::cin >> user_numb;
        total_sum += user_numb;
    }
    std::cout << "Total sum: " << total_sum << std::endl;
    return 0;    
}