#ifndef LAB4_POINT_H_
#define LAB4_POINT_H_

#include <ostream>
#include <string>

namespace lab4 {

std::string FormatNumber(double value);


class Point {
 public:
  Point();

  explicit Point(double x);

  Point(double x, double y);

  Point(const Point& other) = default;

  Point& operator=(const Point& other) = default;

  double x() const { return x_; }
  double y() const { return y_; }
  void SetX(double x) { x_ = x; }
  void SetY(double y) { y_ = y; }

  double DistanceTo(const Point& other) const;

  Point& operator++();
  Point operator++(int);
  Point& operator--();
  Point operator--(int);

  explicit operator int() const;

  operator double() const;

  double operator+(const Point& other) const;

  Point operator+(int d) const;

  friend std::ostream& operator<<(std::ostream& out, const Point& point);

 private:
  double x_;
  double y_;
};

}  // namespace lab4

#endif  // LAB4_POINT_H_
