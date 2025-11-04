#include "../include/Rhombus.h"
#include "../include/Pentagon.h"
#include "../include/Hexagon.h"
#include "../include/Array.h"
#include <cassert>
#include <iostream>

int main() {
    using P = Point<double>;

    // --- Rhombus test ---
    Rhombus<double> rhomb({{0,0},{2,1},{4,0},{2,-1}});
    double rhomb_area = rhomb.area();
    std::cout << "Rhombus area: " << rhomb_area << std::endl;
    assert(std::abs(rhomb_area - 4.4721) < 0.5);

    // --- Pentagon test ---
    Pentagon<double> pent({{0,1},{1,2},{2,2},{3,1},{1.5,0}});
    double pent_area = pent.area();
    std::cout << "Pentagon area: " << pent_area << std::endl;
    assert(pent_area > 0);

    // --- Hexagon test ---
    Hexagon<double> hex({{0,0},{1,1},{2,1},{3,0},{2,-1},{1,-1}});
    double hex_area = hex.area();
    std::cout << "Hexagon area: " << hex_area << std::endl;
    assert(hex_area > 0);

    // --- Array of Figures ---
    Array<std::shared_ptr<Figure<double>>> figures;
    figures.push_back(std::make_shared<Rhombus<double>>(rhomb));
    figures.push_back(std::make_shared<Pentagon<double>>(pent));
    figures.push_back(std::make_shared<Hexagon<double>>(hex));
    assert(figures.size() == 3);

    // --- Total area ---
    double total = 0;
    for (size_t i = 0; i < figures.size(); ++i)
        total += figures[i]->area();
    std::cout << "Total area: " << total << std::endl;
    assert(total > 0);

    // --- Erase test ---
    figures.erase(1);
    assert(figures.size() == 2);

    // --- Array of Rhombus (template demonstration) ---
    Array<Rhombus<double>> rhomb_array;
    rhomb_array.push_back(rhomb);
    rhomb_array.push_back(Rhombus<double>({{0,0},{1,2},{2,0},{1,-2}}));
    assert(rhomb_array.size() == 2);

    std::cout << "✅ All tests passed!" << std::endl;
    return 0;
}
