#ifndef MATRIX_H
#define MATRIX_H

#include <iostream>
#include <cstddef>

class Matrix {
private:
    size_t rows;
    size_t cols;
    int** data;

    void allocate();
    void clear();

public:
    Matrix(size_t r, size_t c);

    // Правило трёх
    Matrix(const Matrix& other);
    Matrix& operator=(const Matrix& other);
    ~Matrix();

    // Доступ к элементам
    int& operator()(size_t i, size_t j);
    const int& operator()(size_t i, size_t j) const;

    // Операции
    Matrix operator+(const Matrix& other) const;
    Matrix operator-(const Matrix& other) const;
    Matrix operator*(const Matrix& other) const;
    Matrix operator*(int scalar) const;
    Matrix operator!() const; // Транспонирование

    // Сравнение
    bool operator==(const Matrix& other) const;
    bool operator!=(const Matrix& other) const;

    void print() const;
};

#endif
