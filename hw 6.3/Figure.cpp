#include "Figure.h"

Figure::Figure(const std::string& name, int sides_count)
    : name(name), sides_count(sides_count) {
}

void Figure::print_info() const {
    std::cout << name << ":\n";
    std::cout << (check() ? "Правильная\n" : "Неправильная\n");
    std::cout << "Количество сторон: " << sides_count << "\n";
}

bool Figure::check() const {
    return sides_count == 0;
}

Figure::~Figure() {}