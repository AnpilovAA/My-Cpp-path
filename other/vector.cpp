#include <iostream>
#include <vector>

void printVector(std::vector<short>& nums){
    for (int i : nums){
        std::cout << i << std::endl;
    }
}

short getSum(std::vector<short>& nums){
    short sum = 0;
    for (int i : nums){
        sum += i;
    }
    return sum;
}

void multiplyByTwo(std::vector<int>& nums){
    for (auto& i : nums){
        i *= 2;
    }
}

void addFive(std::vector<int>& nums){
    for (auto& i : nums){
        i += 5;
    }
}

void zeroNegatives(std::vector<int>& nums){
    for (auto& i : nums){
        if (i < 0){
            i = 0;
        }
    }
}

void printVector(const std::vector<int>& nums){
    for (const auto& i : nums){
        std::cout << i << std::endl;
    }
}

int main(){
    std::vector<int> nums = {5, -2, 10, -7, 3};
    printVector(nums);
}
