// Vector here is a mathematical object and not a dynamic array container
class Vector2 {
  public:
    double x;
    double y;

    // Constructor
    Vector2(double x, double y);
    
    // member overload functions
    
};

 // non-member overloaded functions
Vector2 operator+(const Vector2& a, const Vector2& b);