
#pragma once
#include "Figure.h"


class Quadrangle : public Figure {
protected:
    int a, b, c, d;
    int A, B, C, D;
public:
    Quadrangle(int a, int b, int c, int d, int A, int B, int C, int D);
    void print_info() const override;
    bool check() const override;
};


class Rectangle : public Quadrangle {
public:
    Rectangle(int a, int b);
    bool check() const override;
};


class Square : public Quadrangle {
public:
    Square(int side);
    bool check() const override;
};


class Parallelogram : public Quadrangle {
public:
    Parallelogram(int a, int b, int A, int B);
    bool check() const override;
};


class Rhombus : public Quadrangle {
public:
    Rhombus(int side, int A, int B);
    bool check() const override;
};