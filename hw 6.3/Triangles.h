#pragma once
#include "Figure.h"


class Triangle : public Figure {
protected:
    int a, b, c;
    int A, B, C;
public:
    Triangle(int a, int b, int c, int A, int B, int C);
    void print_info() const override;
    bool check() const override;
};


class RightTriangle : public Triangle {
public:
    RightTriangle(int a, int b, int c, int A, int B);
    bool check() const override;
};


class IsoscelesTriangle : public Triangle {
public:
    IsoscelesTriangle(int a, int b, int A, int B);
    bool check() const override;
};


class EquilateralTriangle : public Triangle {
public:
    EquilateralTriangle(int side);
    bool check() const override;
};