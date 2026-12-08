#include <iostream>
using namespace std;

struct Point {
    double x, y;

    Point(double x_val = 0.0, double y_val = 0.0) : x(x_val), y(y_val) {}

    Point operator-(const Point& other) const {
        return Point(x - other.x, y - other.y);
    }
};

ostream& operator<<(ostream& os, const Point& p) {
    os << "(" << p.x << ", " << p.y << ")";
    return os;
}

