#include "Rectangle.h"
#include <stdexcept>

Rectangle::Rectangle(double w, double h) : Shape("Прямоугольник"), width(w), height(h) {
    if (width <= 0 || height <= 0) {
        throw std::invalid_argument("Стороны прямоугольника должны быть больше нуля.");
    }
}

double Rectangle::area() const {
    return width * height;
}

double Rectangle::perimeter() const {
    return 2 * (width + height);
}
