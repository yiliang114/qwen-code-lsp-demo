#include "rectangle.h"
#include <sstream>

namespace geometry {

Rectangle::Rectangle(double width, double height)
    : width_(width), height_(height) {
    if (width_ <= 0 || height_ <= 0) {
        throw std::invalid_argument("Rectangle dimensions must be positive");
    }
}

double Rectangle::area() const {
    return width_ * height_;
}

double Rectangle::perimeter() const {
    return 2.0 * (width_ + height_);
}

std::string Rectangle::describe() const {
    std::ostringstream oss;
    oss << "Rectangle(" << width_ << "x" << height_
        << ", area=" << area() << ")";
    return oss.str();
}

} // namespace geometry
