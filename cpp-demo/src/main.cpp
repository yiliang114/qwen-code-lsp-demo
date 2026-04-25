#include "shape.h"
#include "circle.h"
#include "rectangle.h"
#include "calculator.h"
#include <iostream>

using namespace geometry;

int main() {
    Calculator calc;

    // Use factory method
    calc.addShape(Shape::create("circle", 5.0));
    calc.addShape(Shape::create("rectangle", 4.0, 6.0));

    // Direct construction
    calc.addShape(std::make_unique<Circle>(3.0));
    calc.addShape(std::make_unique<Rectangle>(10.0, 2.0));

    std::cout << "Total shapes: " << calc.size() << "\n";
    std::cout << "Total area: " << calc.totalArea() << "\n";
    std::cout << "Total perimeter: " << calc.totalPerimeter() << "\n";

    if (auto* largest = calc.largestByArea()) {
        std::cout << "Largest shape: " << largest->describe() << "\n";
    }

    // Count shapes with area > 50
    auto bigCount = calc.countIf(
        [](const Shape& s) { return s.area() > 50.0; });
    std::cout << "Shapes with area > 50: " << bigCount << "\n";

    return 0;
}
