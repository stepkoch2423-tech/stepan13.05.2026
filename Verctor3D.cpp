#include "Vector3D.h"
#include <stdexcept>

int Vector3D::objectCount = 0;

Vector3D::Vector3D(int x, int y, int z) {
    coords[0] = x;
    coords[1] = y;
    coords[2] = z;
    objectCount++;
}

Vector3D::Vector3D(const Vector3D& other) {
    coords[0] = other.coords[0];
    coords[1] = other.coords[1];
    coords[2] = other.coords[2];
    objectCount++;
}

Vector3D::~Vector3D() {
    objectCount--;
}

int Vector3D::getCount() {
    return objectCount;
}

double& Vector3D::operator[](int index) {
    if (index < 0 || index > 2) throw std::out_of_range("Index out of bounds");
    return coords[index];
}

const double& Vector3D::operator[](int index) const {
    if (index < 0 || index > 2) throw std::out_of_range("Index out of bounds");
    return coords[index];
}

Vector3D Vector3D::operator+(const Vector3D& other) const {
    return Vector3D(coords[0] + other.coords[0], coords[1] + other.coords[1], coords[2] + other.coords[2]);
}

Vector3D Vector3D::operator-(const Vector3D& other) const {
    return Vector3D(coords[0] - other.coords[0], coords[1] - other.coords[1], coords[2] - other.coords[2]);
}

double Vector3D::operator*(const Vector3D& other) const {
    return coords[0] * other.coords[0] + coords[1] * other.coords[1] + coords[2] * other.coords[2];
}

Vector3D Vector3D::operator*(double scalar) const {
    return Vector3D(coords[0] * scalar, coords[1] * scalar, coords[2] * scalar);
}

Vector3D& Vector3D::operator+=(const Vector3D& other) {
    coords[0] += other.coords[0];
    coords[1] += other.coords[1];
    coords[2] += other.coords[2];
    return *this;
}

Vector3D& Vector3D::operator-=(const Vector3D& other) {
    coords[0] -= other.coords[0];
    coords[1] -= other.coords[1];
    coords[2] -= other.coords[2];
    return *this;
}

Vector3D& Vector3D::operator*=(double scalar) {
    coords[0] *= scalar;
    coords[1] *= scalar;
    coords[2] *= scalar;
    return *this;
}

Vector3D& Vector3D::operator++() {
    coords[0]++; coords[1]++; coords[2]++;
    return *this;
}

Vector3D Vector3D::operator++(int) {
    Vector3D temp(*this);
    ++(*this);
    return temp;
}

std::ostream& operator<<(std::ostream& os, const Vector3D& v) {
    os << "(" << v.coords[0] << ", " << v.coords[1] << ", " << v.coords[2] << ")";
    return os;
}
