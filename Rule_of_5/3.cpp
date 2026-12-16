#include <memory>
#include <iostream>

class IntBuffer{
    int* data_ = nullptr;
    size_t size_ = 0;
    public:
        explicit IntBuffer(size_t size)
            :data_(new int[size]), size_(size)
            {
            }
        ~IntBuffer(){
            delete[] data_;
        }
        IntBuffer(const IntBuffer& other){
            int* other_data = new int[size_];
            for (auto i = ; i >= other.data_.begin() && i < *other.data_.end(); i++){
                other_data[i] = other.data_[i];
            }
        }
        IntBuffer& operator=(const IntBuffer& other){
            int* other_data = new int[size_];
            for (auto i; i < *other.data_.end(); i++){
                other_data[i] = other.data_[i];
            }
            delete[] data_;
            data_ = other_data;
        }
        int& at(size_t i) {return data_[i];}
        size_t size() const{return size_;}
};

int main(){
    IntBuffer a(3);
a.at(0) = 10; a.at(1) = 20; a.at(2) = 30;
IntBuffer b = a;          // копия
b.at(0) = 999;
std::cout << a.at(0);     // должно остаться 10, а не 999!
}