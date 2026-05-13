#include "Circle.h"
#include <cmath>
#include <stdexcept>

// По стандарту C++11/14 используем константу M_PI или определяем вручную
const double PI = 3.141592653589793;

Circle::Circle(double r) : Shape("Круг"), radius(r) {
    if (radius <= 0) {
        throw std::invalid_argument("Радиус круга должен быть больше нуля.");
    }
}

double Circle::area() const {
    return PI * radius * radius;
}

double Circle::perimeter() const {
    return 2 * PI * radius;
}
