#include "Quadrangles.h"
#include <iostream>


Quadrangle::Quadrangle(int a, int b, int c, int d, int A, int B, int C, int D)
    : Figure("Четырёхугольник", 4),
    a(a), b(b), c(c), d(d),
    A(A), B(B), C(C), D(D) {
}

void Quadrangle::print_info() const {
    Figure::print_info();
    std::cout << "Стороны: a=" << a << " b=" << b
        << " c=" << c << " d=" << d << "\n";
    std::cout << "Углы: A=" << A << " B=" << B
        << " C=" << C << " D=" << D << "\n\n";
}

bool Quadrangle::check() const {
    return A + B + C + D == 360;
}


Rectangle::Rectangle(int a, int b)
    : Quadrangle(a, b, a, b, 90, 90, 90, 90) {
    name = "Прямоугольник";
}

bool Rectangle::check() const {
    return Quadrangle::check() &&
        a == c && b == d &&
        A == 90 && B == 90 && C == 90 && D == 90;
}

Square::Square(int side)
    : Quadrangle(side, side, side, side, 90, 90, 90, 90) {
    name = "Квадрат";
}

bool Square::check() const {
    return Quadrangle::check() &&
        a == b && b == c && c == d &&
        A == 90 && B == 90 && C == 90 && D == 90;
}

Parallelogram::Parallelogram(int a, int b, int A, int B)
    : Quadrangle(a, b, a, b, A, B, A, B) {
    name = "Параллелограмм";
}

bool Parallelogram::check() const {
    return Quadrangle::check() &&
        a == c && b == d &&
        A == C && B == D;
}


Rhombus::Rhombus(int side, int A, int B)
    : Quadrangle(side, side, side, side, A, B, A, B) {
    name = "Ромб";
}

bool Rhombus::check() const {
    return Quadrangle::check() &&
        a == b && b == c && c == d &&
        A == C && B == D;
}