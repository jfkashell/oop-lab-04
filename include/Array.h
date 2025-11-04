#pragma once
#include <vector>
#include <stdexcept>

template <class T>
class Array {
    std::vector<T> data;
public:
    void push_back(const T& value) { data.push_back(value); }
    void erase(size_t index) {
        if (index >= data.size()) throw std::out_of_range("Index out of range");
        data.erase(data.begin() + index);
    }
    size_t size() const { return data.size(); }
    T& operator[](size_t i) { return data[i]; }
    const T& operator[](size_t i) const { return data[i]; }
    auto begin() { return data.begin(); }
    auto end() { return data.end(); }
    auto begin() const { return data.begin(); }
    auto end() const { return data.end(); }
};
