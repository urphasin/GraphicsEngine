#include <iostream>
#include <iomanip>

// Vector here is a mathematical object and not a dynamic array container
class Vector2 {
  public:
    double x;
    double y;

    // Constructor
    Vector2(double x, double y);
    
    // Friend member operator overloaded functions
    friend std::ostream& operator<<(std::ostream& out, Vector2& a);
};

 // non-member operator overloaded functions
Vector2 operator+(const Vector2& a, const Vector2& b);