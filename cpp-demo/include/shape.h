#pragma once

#include <string>
#include <memory>

namespace geometry {

/**
 * Abstract base class for all shapes.
 * Demonstrates: virtual functions, inheritance, smart pointers.
 */
class Shape {
public:
    virtual ~Shape() = default;

    /** Calculate the area of the shape */
    virtual double area() const = 0;

    /** Calculate the perimeter of the shape */
    virtual double perimeter() const = 0;

    /** Get a human-readable description */
    virtual std::string describe() const = 0;

    /** Factory method: create a shape by name */
    static std::unique_ptr<Shape> create(const std::string& type,
                                         double param1,
                                         double param2 = 0.0);
};

} // namespace geometry
