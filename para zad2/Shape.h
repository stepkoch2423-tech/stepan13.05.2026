#ifndef SHAPE_H
#define SHAPE_H

#include <string>

class Shape {
protected:
    std::string name; // Имя фигуры (например, "Круг")

public:
    Shape(const std::string& shapeName);
    virtual ~Shape(); // Виртуальный деструктор обязателен для наследования

    std::string getName() const;

    // Чисто виртуальные функции (делают класс абстрактным)
    virtual double area() const = 0;
    virtual double perimeter() const = 0;
};

#endif
