#include "shape.h"
#include "circle.h"
#include "rectangle.h"
#include <stdexcept>

namespace geometry {

std::unique_ptr<Shape> Shape::create(const std::string& type,
                                     double param1,
                                     double param2) {
    if (type == "circle") {
        return std::make_unique<Circle>(param1);
    } else if (type == "rectangle") {
        return std::make_unique<Rectangle>(param1, param2);
    }
    throw std::invalid_argument("Unknown shape type: " + type);
}

} // namespace geometry
