#include "point.h"

#include <cmath>
#include <iomanip>
#include <ostream>
#include <sstream>
#include <string>

namespace lab4 {

std::string FormatNumber(double value) {
  if (value == 0) {
    value = 0;
  }
  std::ostringstream stream;
  stream << std::setprecision(10) << value;
  return stream.str();
}

Point::Point() : Point(0, 0) {}

Point::Point(double x) : Point(x, 0) {}

Point::Point(double x, double y) : x_(x), y_(y) {}

double Point::DistanceTo(const Point& other) const {
  return std::hypot(x_ - other.x_, y_ - other.y_);
}

Point& Point::operator++() {
  x_ += 1;
  return *this;
}

Point Point::operator++(int) {
  const Point old = *this;
  ++*this;
  return old;
}

Point& Point::operator--() {
  x_ -= 1;
  return *this;
}

Point Point::operator--(int) {
  const Point old = *this;
  --*this;
  return old;
}

Point::operator int() const { return static_cast<int>(x_); }

Point::operator double() const { return y_; }

double Point::operator+(const Point& other) const { return DistanceTo(other); }

Point Point::operator+(int d) const { return Point(x_ + d, y_); }

std::ostream& operator<<(std::ostream& out, const Point& point) {
  return out << '{' << FormatNumber(point.x_) << "; " << FormatNumber(point.y_)
             << '}';
}

}  // namespace lab4
