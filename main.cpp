#include <iostream>

class Rectangle {
public:
  Rectangle(int w, int h) : width(w), height(h) {}
  int area() const { return width * height; }

private:
  int width;
  int height;
};

class Square : public Rectangle {
public:
  Square(int side) : Rectangle(side, side) {}
};

int main() {
  Rectangle rect(5, 3);
  std::cout << "Area of rectangle: " << rect.area() << std::endl;
  Square sq(8);
  std::cout << "Area of square: " << sq.area() << std::endl;
  return 0;
}