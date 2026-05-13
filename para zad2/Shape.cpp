#include "Shape.h"

Shape::Shape(const std::string& shapeName) : name(shapeName) {}

Shape::~Shape() {}

std::string Shape::getName() const {
    return name;
}
