#pragma once

template <typename T>
class Holder{
    T value_;
    public:
        explicit Holder(T value): value_(value) {}
        const T& get() const {return value_;}
};
