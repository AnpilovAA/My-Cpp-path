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
        IntBuffer(const IntBuffer& other)
            :data_(new int[other.size_]), size_(other.size_)
        {
            for (size_t i = 0; i < size_; ++i){
                data_[i] = other.data_[i];
            }
        }
        IntBuffer& operator=(const IntBuffer& other){
           auto* newArray = new int[other.size_];
            for (size_t i = 0; i < other.size_; ++i){
                newArray[i] = other.data_[i];
           }
           delete[] data_;
           data_ = newArray;
           size_ = other.size_;
           return *this;
        }
        int& at(size_t i) {return data_[i];}
        size_t size() const{return size_;}
};


int main(){
    IntBuffer a(3);
    a.at(0) = 10; a.at(1) = 20; a.at(2) = 30;
    IntBuffer b = a;
    b.at(0) = 999;
    std::cout << a.at(0);
}