#include <memory>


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
        IntBuffer(const IntBuffer& other);
        IntBuffer& operator=(const IntBuffer& other);

        int& at(size_t i) {return data_[i];}
        size_t size() const{return size_;}
};