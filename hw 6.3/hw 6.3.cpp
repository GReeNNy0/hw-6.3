#include <iostream>
#include "Figure.h"
#include "Triangles.h"
#include "Quadrangles.h"

int main() {
    setlocale(LC_ALL, "rus");

    Figure fig("Фигура", 0);
    Triangle triangle(10, 20, 30, 50, 60, 70);
    RightTriangle wrongRight(10, 20, 30, 50, 60);
    RightTriangle correctRight(10, 20, 30, 50, 40);
    IsoscelesTriangle isos(10, 20, 50, 60);
    EquilateralTriangle equil(30);

    Quadrangle quad(10, 20, 30, 40, 50, 60, 70, 80);
    Rectangle rect(10, 20);
    Square square(20);
    Parallelogram para(20, 30, 30, 40);
    Rhombus rhomb(30, 30, 40);

    Figure* figures[] = {
        &fig, &triangle, &wrongRight, &correctRight, &isos, &equil,
        &quad, &rect, &square, &para, &rhomb
    };

    for (Figure* f : figures) {
        f->print_info();
    }

    return 0;
}