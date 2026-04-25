#include "circle.h"
#include <cmath>
#include <sstream>

namespace geometry {

Circle::Circle(double radius) : radius_(radius) {
    if (radius_ <= 0) {
        throw std::invalid_argument("Circle radius must be positive");
    }
}

double Circle::area() const {
    return M_PI * radius_ * radius_;
}

double Circle::perimeter() const {
    return 2.0 * M_PI * radius_;
}

std::string Circle::describe() const {
    std::ostringstream oss;
    oss << "Circle(r=" << radius_ << ", area=" << area() << ")";
    return oss.str();
}

} // namespace geometry
