#include <iostream>
#include <vector>
#include "Shape.h"
#include "Circle.h"
#include "Rectangle.h"
#include "Triangle.h"

// Добавьте этот вызов функции в ваш существующий main()
void runTask2() {
    std::cout << "\n--- TEST 2.1: Иерархия Фигур (Наследование) ---\n";

    // Создаем массив указателей на базовый класс Shape (динамический полиморфизм)
    std::vector<Shape*> shapes;

    try {
        shapes.push_back(new Circle(5.0));          // Круг с радиусом 5
        shapes.push_back(new Rectangle(4.0, 6.0));  // Прямоугольник 4x6
        shapes.push_back(new Triangle(3.0, 4.0, 5.0)); // Египетский треугольник

        // Попытка создать некорректную фигуру для проверки исключений
        // shapes.push_back(new Triangle(1.0, 1.0, 10.0)); 

        // Итерируемся по фигурам и выводим информацию полиморфно
        for (const auto& shape : shapes) {
            std::cout << "Фигура: " << shape->getName()
                << " | Площадь: " << shape->area()
                << " | Периметр: " << shape->perimeter() << "\n";
        }

    }
    catch (const std::exception& e) {
        std::cout << "Перехвачена ошибка: " << e.what() << "\n";
    }

    // Очистка динамически выделенной памяти
    for (auto shape : shapes) {
        delete shape;
    }
    shapes.clear();
}
