#include "../include/Rhombus.h"
#include "../include/Pentagon.h"
#include "../include/Hexagon.h"
#include "../include/Array.h"
#include <memory>

int main() {
    Array<std::shared_ptr<Figure<double>>> figures;

    figures.push_back(std::make_shared<Rhombus<double>>(
        std::vector<Point<double>>{{0,0},{2,1},{4,0},{2,-1}}
    ));

    figures.push_back(std::make_shared<Pentagon<double>>(
        std::vector<Point<double>>{{0,1},{1,2},{2,2},{3,1},{1.5,0}}
    ));

    figures.push_back(std::make_shared<Hexagon<double>>(
        std::vector<Point<double>>{{0,0},{1,1},{2,1},{3,0},{2,-1},{1,-1}}
    ));

    double total_area = 0.0;
    for (auto& f : figures) {
        f->print();
        total_area += f->area();
    }
    std::cout << "Total area = " << total_area << std::endl;

    return 0;
}
