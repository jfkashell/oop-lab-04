#pragma once
#include <concepts>
#include <iostream>

template <typename T>
requires std::is_arithmetic_v<T>
struct Point {
    T x{}, y{};
    Point() = default;
    Point(T x_, T y_) : x(x_), y(y_) {}
    friend std::ostream& operator<<(std::ostream& os, const Point& p) {
        return os << "(" << p.x << ", " << p.y << ")";
    }
};
