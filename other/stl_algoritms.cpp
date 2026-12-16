#include <iostream>
#include <vector>
#include <algorithm>


int main(){
    // std::vector<int> nums = {5, 1, 4, 2, 3};
    // std::sort(nums.begin(), nums.end());

    // std::vector<int>::const_iterator c_itr = nums.begin();
    // for (c_itr; c_itr < nums.end(); ++c_itr){
    //     std::cout << *c_itr << std::endl;
    // }

    // std::vector<int> second_nums = {10, 20, 30, 40};
    // auto numb = std::find(second_nums.begin(), second_nums.end(), 30);
    // std::cout << *numb << std::endl;

    // std::vector<int> third_nums = {1, 2, 2, 2, 3, 4, 2};
    // auto result = std::count(third_nums.begin(), third_nums.end(), 2);
    // std::cout << result << std::endl;
    std::vector<int> nums = {5, 2, 8, 2, 1, 9, 2};
    std::vector<int>::const_iterator c_itr = nums.begin();
    auto result = std::count(nums.begin(), nums.end(), 2);
    std::cout << result << std::endl;
    std::sort(nums.begin(), nums.end());
    auto f_num = std::find(nums.begin(), nums.end(), 8);
    if (f_num != nums.end()){
        *f_num = 100;
    } else {
        std::cout << "8 not found" << std::endl;
    }
    for (c_itr; c_itr != nums.end(); ++c_itr){
        std::cout << *c_itr << std::endl;
    }
}