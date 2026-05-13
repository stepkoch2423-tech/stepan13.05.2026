#include "Triangle.h"
#include <cmath>
#include <stdexcept>

Triangle::Triangle(double sideA, double sideB, double sideC)
    : Shape("Треугольник"), a(sideA), b(sideB), c(sideC) {

    // Проверка существования треугольника и неравенства сторон
    if (a <= 0 || b <= 0 || c <= 0) {
        throw std::invalid_argument("Стороны треугольника должны быть больше нуля.");
    }
    if (a + b <= c || a + c <= b || b + c <= a) {
        throw std::invalid_argument("Треугольник с такими сторонами не существует.");
    }
}

double Triangle::perimeter() const {
    return a + b + c;
}

double Triangle::area() const {

    double p = perimeter() / 2.0; // Полупериметр для Формулы Герона
    return std::sqrt(p * (p - a) * (p - b) * (p - c));
}
