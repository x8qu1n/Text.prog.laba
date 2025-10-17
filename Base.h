#pragma once
#include <string>
#include <iostream>
#include <fstream>

class Base
{
public:
    Base() { std::cout << "Вызван конструктор Base\n"; }
    virtual ~Base() { std::cout << "Вызван деструктор Base\n"; }

    virtual void show() const = 0;
    virtual void save(std::ofstream &out) const = 0;
    virtual void load(std::ifstream &in) = 0;
    virtual void edit() = 0;

    virtual std::string typeName() const = 0;
};
