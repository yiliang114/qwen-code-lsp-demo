#pragma once

#include "shape.h"

namespace geometry {

/**
 * Rectangle shape implementation.
 */
class Rectangle : public Shape {
public:
    Rectangle(double width, double height);

    double area() const override;
    double perimeter() const override;
    std::string describe() const override;

    double width() const { return width_; }
    double height() const { return height_; }

private:
    double width_;
    double height_;
};

} // namespace geometry
