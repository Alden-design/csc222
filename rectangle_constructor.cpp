struct Rectangle {
    Point corner;
    double width, height;

    Rectangle(Point upper_left, double w, double h);
    Rectangle(Point upper_left, Point lower_right);
    double area() const;
};

Rectangle::Rectangle(Point upper_left, double w, double h)
    : corner(upper_left), width(w), height(h) {}

Rectangle::Rectangle(Point upper_left, Point lower_right)
    : corner(upper_left),
      width(lower_right.x - upper_left.x),
      height(upper_left.y - lower_right.y) {}

double Rectangle::area() const {
    return width * height;
}

