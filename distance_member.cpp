#include <cmath>

struct Point {
    double x, y;

    double distance(const Point& other) const;
};

double Point::distance(const Point& other) const {
    double dx = other.x - x;
    double dy = other.y - y;
    return std::sqrt(dx * dx + dy * dy);
}

