#include "../../include/math/Vector2.hpp"

// implement constructor
Vector2::Vector2(double x, double y)
  : x(x), y(y) {}

// implement Friend member operator overloaded functions
std::ostream& operator<<(std::ostream& out, Vector2& a) {
  out << "| " << a.x << " |\n"
      << "| " << a.y << " |\n" << std::endl;
}


// implement non-member operator overloaded functions
Vector2 operator+(const Vector2& a, const Vector2& b) {
  return Vector2(a.x + b.x, a.y + b.y);
}
