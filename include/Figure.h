#pragma once
#include "Point.h"
#include <memory>
#include <vector>

template <typename T>
class Figure {
public:
    virtual double area() const = 0;
    virtual Point<T> center() const = 0;
    virtual void print() const = 0;
    virtual ~Figure() = default;
};
