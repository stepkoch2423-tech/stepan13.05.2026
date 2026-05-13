#include <iostream>
#include "Fraction.h"
#include "Vector3D.h"
#include "Matrix.h"

int main() {
    std::cout << "--- TEST 1.1: Fraction ---\n";
    try {
        Fraction a(1, 2);
        Fraction b(3, 4);
        Fraction c = a + b;
        std::cout << a << " + " << b << " = " << c << " (Expected: 5/4)\n";
        std::cout << a << " / " << b << " = " << (a / b) << " (Expected: 2/3)\n";
        std::cout << "Is " << a << " < " << b << "? " << std::boolalpha << (a < b) << "\n";

        Fraction errorCheck(1, 0);
    }
    catch (const std::exception& e) {
        std::cout << "Caught expected exception: " << e.what() << "\n";
    }

    std::cout << "\n--- TEST 1.2: Vector3D ---\n";
    Vector3D v1(1, 2, 3);
    Vector3D v2(4, 5, 6);
    std::cout << "Current vectors count: " << Vector3D::getCount() << "\n";
    std::cout << v1 << " + " << v2 << " = " << (v1 + v2) << "\n";
    std::cout << "Dot product: " << (v1 * v2) << "\n";
    std::cout << "v1 before postfix++: " << v1++ << " | after: " << v1 << "\n";
    std::cout << "Coordinate at index 1: " << v2[1] << "\n";

    std::cout << "\n--- TEST 1.3: Matrix ---\n";
    Matrix m1(2, 2);
    m1(0, 0) = 1; m1(0, 1) = 2;
    m1(1, 0) = 3; m1(1, 1) = 4;

    Matrix m2(2, 2);
    m2(0, 0) = 2; m2(0, 1) = 0;
    m2(1, 0) = 1; m2(1, 1) = 2;

    std::cout << "Matrix 1:\n"; m1.print();
    std::cout << "Matrix 2:\n"; m2.print();

    std::cout << "Matrix 1 * Matrix 2:\n";
    (m1 * m2).print();

    std::cout << "Transposed Matrix 1:\n";
    (!m1).print();

    return 0;
}
