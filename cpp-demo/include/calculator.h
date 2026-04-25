#pragma once

#include "shape.h"
#include <vector>
#include <functional>

namespace geometry {

/**
 * Calculator that performs aggregate operations on shapes.
 * Demonstrates: templates, lambdas, STL algorithms.
 */
class Calculator {
public:
    /** Add a shape to the collection */
    void addShape(std::unique_ptr<Shape> shape);

    /** Get total area of all shapes */
    double totalArea() const;

    /** Get total perimeter of all shapes */
    double totalPerimeter() const;

    /** Find the shape with the largest area */
    const Shape* largestByArea() const;

    /** Count shapes matching a predicate */
    size_t countIf(std::function<bool(const Shape&)> predicate) const;

    /** Get number of shapes */
    size_t size() const { return shapes_.size(); }

private:
    std::vector<std::unique_ptr<Shape>> shapes_;
};

} // namespace geometry
