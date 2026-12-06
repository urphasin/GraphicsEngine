#include "../include/math/Vector2.hpp"

#include <iostream>

using std::cout;
using std::endl;

int main() {
  cout << "Hello World\n";
  
  Vector2 a(3, 5);
  Vector2 b(4, 5);

  Vector2 c = a + b;
  
  cout << c << endl;
}