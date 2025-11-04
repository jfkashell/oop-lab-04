#pragma once
#include "Figure.h"
#include <cmath>
#include <numbers>
#include <vector>

template <typename T>
class Rhombus : public Figure<T> {
    std::vector<Point<T>> points;

public:
    Rhombus() = default;
    Rhombus(const Rhombus&) = default;
    Rhombus& operator=(const Rhombus&) = default;
    Rhombus(Rhombus&&) noexcept = default;
    Rhombus& operator=(Rhombus&&) noexcept = default;

    Rhombus(const std::vector<Point<T>>& pts) : points(pts) {}

    double area() const override {
        double d1 = std::hypot(points[0].x - points[2].x, points[0].y - points[2].y);
        double d2 = std::hypot(points[1].x - points[3].x, points[1].y - points[3].y);
        return (d1 * d2) / 2.0;
    }

    Point<T> center() const override {
        T cx = 0, cy = 0;
        for (auto& p : points) { cx += p.x; cy += p.y; }
        return { cx / 4, cy / 4 };
    }

    void print() const override {
        std::cout << "Rhombus: ";
        for (auto& p : points) std::cout << p << " ";
        std::cout << "Area = " << area() << "\n";
    }
};
