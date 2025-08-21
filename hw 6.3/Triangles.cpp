#include "Triangles.h"
#include <iostream>


Triangle::Triangle(int a, int b, int c, int A, int B, int C)
    : Figure("Треугольник", 3), a(a), b(b), c(c), A(A), B(B), C(C) {
}

void Triangle::print_info() const {
    Figure::print_info();
    std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << "\n";
    std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << "\n\n";
}

bool Triangle::check() const {
    return A + B + C == 180;
}


RightTriangle::RightTriangle(int a, int b, int c, int A, int B)
    : Triangle(a, b, c, A, B, 90) {
    name = "Прямоугольный треугольник";
}

bool RightTriangle::check() const {
    return Triangle::check() && C == 90;
}


IsoscelesTriangle::IsoscelesTriangle(int a, int b, int A, int B)
    : Triangle(a, b, a, A, B, A) {
    name = "Равнобедренный треугольник";
}

bool IsoscelesTriangle::check() const {
    return Triangle::check() && a == c && A == C;
}


EquilateralTriangle::EquilateralTriangle(int side)
    : Triangle(side, side, side, 60, 60, 60) {
    name = "Равносторонний треугольник";
}

bool EquilateralTriangle::check() const {
    return Triangle::check() &&
        a == b && b == c &&
        A == B && B == C && A == 60;
}