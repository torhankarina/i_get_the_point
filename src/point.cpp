#include "point.hpp"
#include <cmath>

Point::Point(double xVal, double yVal) : x(xVal), y(yVal) {}

double Point::getX() const { return x; }
double Point::getY() const { return y; }

double Point::operator-(const Point& other) const {
   return sqrt(pow(other.x - x, 2) + pow(other.y - y, 2));
}

bool Point::operator==(const Point& other) const {
   return (x == other.x && y == other.y);
}

bool Point::operator!=(const Point& other) const {
   return !(*this == other);
}

Point Point::operator/(const Point& other) const {
   return Point((x + other.x) / 2.0, (y + other.y) / 2.0);
}

ostream& operator<<(ostream& out, const Point& p) {
   out << "(" << p.x << ", " << p.y << ")";
   return out;
}