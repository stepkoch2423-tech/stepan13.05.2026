#ifndef VECTOR3D_H
#define VECTOR3D_H

#include <iostream>

class Vector3D {
private:
    double coords[3];
    static int objectCount;

public:
    Vector3D(int x = 0, int y = 0, int z = 0);
    Vector3D(const Vector3D& other);
    ~Vector3D();

    static int getCount();

    double& operator[](int index);
    const double& operator[](int index) const;

    Vector3D operator+(const Vector3D& other) const;
    Vector3D operator-(const Vector3D& other) const;
    double operator*(const Vector3D& other) const;
    Vector3D operator*(double scalar) const;

    Vector3D& operator+=(const Vector3D& other);
    Vector3D& operator-=(const Vector3D& other);
    Vector3D& operator*=(double scalar);

    Vector3D& operator++();
    Vector3D operator++(int);

    friend std::ostream& operator<<(std::ostream& os, const Vector3D& v);
};

#endif
