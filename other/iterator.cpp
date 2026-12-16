#include <iostream>
#include <vector>
#include <algorithm>

// int main(){
    // std::vector<int> nums = {10, 20, 30, 40};
    // auto it = nums.begin();
    // std::cout << *it << std::endl;
    // ++it;
    // std::cout << *it << std::endl;
    // std::vector<int> nums = {5, 10, 15, 20};
    // auto iter = nums.begin();
    // auto end = nums.end();
    // for (iter; iter != end; ++iter){
    //     std::cout << *iter << std::endl;
    // }
    // 1.
    // std::vector<int> nums = {1, 2, 3, 4, 5};
    // for (auto iter = nums.begin(); iter != nums.end(); ++iter){
    //     *iter += 10;
    //     std::cout << *iter << std::endl;
    // }
    // 2. 
    // /*
    // x не изменяется потому, что мы сначала записываем данные из *iter а затем присваиваем x = 999, а не меняем значение *iter в векторе
    // */
    // 3.
    //    std::vector<int> nums = {1, 2, 3};
    //    for (auto iter = nums.begin(); iter != nums.end(); ++iter){
    //         *iter = 999;
    //         std::cout << *iter << std::endl;
    //    }
    // 4.
    // std::vector<int> nums = {10, 20, 30, 40};
    // for (auto iter = nums.rbegin(); iter != nums.rend(); ++iter){
    //     std::cout << *iter << std::endl;
    // }
    // /*5.
    // переменная не будет изменена по причине того что мы декларируем данные только читать а не изменять, возможно даже выйжет ошибка
    // */

// }
int main() {
    // std::vector<int> nums = {1, 2, 3};

    // const auto it = nums.begin();

    // std::cout << *it << std::endl;

    // *it = 10;
    // std::cout << *it << std::endl;

    // std::vector<int>::const_iterator itr = nums.begin();
    // std::cout << *itr << std::endl;
    // ++itr;
    // std::cout << *itr << std::endl;
    //// тут должна быть ошибка по скольку const_iterator позволяет только читать 
    // *itr = 10;
    // std::vector<int> nums = {10, 20, 30};
    // auto standart_itr = nums.begin();
    // std::vector<int>::const_iterator const_itr = nums.begin();
    // ++standart_itr;
    // ++const_itr;
    // *standart_itr = 50;
    // тут будет ощибка потому что const_itr позволяет только читать
    // *const_itr = 20;
    // std::vector<int> v = {10, 20, 30};
    // auto ptr = v.begin();
    // std::cout << *ptr << std::endl;
    // ++ptr;
    // std::cout << *ptr << std::endl;

    // std::vector<int> a = {99, 98, 97};
    // auto iter = a.rbegin();
    // for (iter; iter != a.rend(); ++iter){
    //     std::cout<< *iter << std::endl;
    // }
    
    // std::vector<int> x = {5, 1, 4, 2};
    // std::sort(x.begin(), x.end());
    // for (const auto& iter: x){
    //     std::cout<< iter << std::endl;
    // }

    // std::vector<int> g = {1, 4, 5, 7, 12, 44};
    // auto result = std::find(g.begin(), g.end(), 5);
    // if (*result == 5){
    //     std::cout<< "Found" << std::endl;
    // } else {
    //     std::cout << "Not found" << std::endl;
    // }

    // std::vector<int> h = {1, 2, 2, 3, 2, 4};
    // auto result_h = std::count(h.begin(), h.end(), 2);
    // std::cout<< result_h << std::endl;
}