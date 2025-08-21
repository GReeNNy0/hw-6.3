#pragma once
#include <iostream>
#include <string>

class Figure {
protected:
    std::string name;
    int sides_count;
public:
    Figure(const std::string& name, int sides_count);
    virtual void print_info() const;
    virtual bool check() const;
    virtual ~Figure();
};