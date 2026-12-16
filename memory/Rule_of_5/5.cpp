#include <memory>
#include <iostream>


class IntBuffer{
    std::unique_ptr<int[]> data_;
    size_t size_ = 0;
    public:
        explicit IntBuffer(size_t size)
            :data_(std::make_unique<int[]>(size)), size_(size)
        {
        }

        int& at(size_t i){
            return data_[i];
        }
        size_t size() const{
            return size_;
        }
};


int main(){
    IntBuffer c(3);
    c.at(0) = 10; c.at(1) = 20; c.at(2) = 30;
    IntBuffer d = std::move(c);
    std::cout << d.at(0) << std::endl;
    std::cout << c.size() << std::endl;
}