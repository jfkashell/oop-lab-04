#pragma once
#include "Figure.h"
#include <cmath>
#include <numbers>
#include <vector>

template <typename T>
class Hexagon : public Figure<T> {
    std::vector<Point<T>> points;

public:
    Hexagon() = default;
    Hexagon(const Hexagon&) = default;
    Hexagon& operator=(const Hexagon&) = default;
    Hexagon(Hexagon&&) noexcept = default;
    Hexagon& operator=(Hexagon&&) noexcept = default;

    Hexagon(const std::vector<Point<T>>& pts) : points(pts) {}

    double area() const override {
        double a = std::hypot(points[0].x - points[1].x, points[0].y - points[1].y);
        return (3 * std::sqrt(3) / 2) * a * a;
    }

    Point<T> center() const override {
        T cx = 0, cy = 0;
        for (auto& p : points) { cx += p.x; cy += p.y; }
        return { cx / 6, cy / 6 };
    }

    void print() const override {
        std::cout << "Hexagon: ";
        for (auto& p : points) std::cout << p << " ";
        std::cout << "Area = " << area() << "\n";
    }
};
