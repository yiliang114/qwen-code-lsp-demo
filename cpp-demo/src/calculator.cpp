#include "calculator.h"
#include <algorithm>
#include <numeric>

namespace geometry {

void Calculator::addShape(std::unique_ptr<Shape> shape) {
    shapes_.push_back(std::move(shape));
}

double Calculator::totalArea() const {
    return std::accumulate(
        shapes_.begin(), shapes_.end(), 0.0,
        [](double sum, const auto& s) { return sum + s->area(); });
}

double Calculator::totalPerimeter() const {
    return std::accumulate(
        shapes_.begin(), shapes_.end(), 0.0,
        [](double sum, const auto& s) { return sum + s->perimeter(); });
}

const Shape* Calculator::largestByArea() const {
    if (shapes_.empty()) return nullptr;

    auto it = std::max_element(
        shapes_.begin(), shapes_.end(),
        [](const auto& a, const auto& b) {
            return a->area() < b->area();
        });

    return it->get();
}

size_t Calculator::countIf(
    std::function<bool(const Shape&)> predicate) const {
    return std::count_if(
        shapes_.begin(), shapes_.end(),
        [&predicate](const auto& s) { return predicate(*s); });
}

} // namespace geometry
