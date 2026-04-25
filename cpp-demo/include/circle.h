#pragma once

#include "shape.h"

namespace geometry {

/**
 * Circle shape implementation.
 */
class Circle : public Shape {
public:
    explicit Circle(double radius);

    double area() const override;
    double perimeter() const override;
    std::string describe() const override;

    double radius() const { return radius_; }

private:
    double radius_;
};

} // namespace geometry
