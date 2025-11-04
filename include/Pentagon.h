#pragma once
#include "Figure.h"
#include <cmath>
#include <numbers>
#include <vector>

template <typename T>
class Pentagon : public Figure<T> {
    std::vector<Point<T>> points;

public:
    Pentagon() = default;
    Pentagon(const Pentagon&) = default;
    Pentagon& operator=(const Pentagon&) = default;
    Pentagon(Pentagon&&) noexcept = default;
    Pentagon& operator=(Pentagon&&) noexcept = default;

    Pentagon(const std::vector<Point<T>>& pts) : points(pts) {}

    double area() const override {
        double a = std::hypot(points[0].x - points[1].x, points[0].y - points[1].y);
        return (5 * a * a) / (4 * std::tan(std::numbers::pi / 5));
    }

    Point<T> center() const override {
        T cx = 0, cy = 0;
        for (auto& p : points) { cx += p.x; cy += p.y; }
        return { cx / 5, cy / 5 };
    }

    void print() const override {
        std::cout << "Pentagon: ";
        for (auto& p : points) std::cout << p << " ";
        std::cout << "Area = " << area() << "\n";
    }
};
