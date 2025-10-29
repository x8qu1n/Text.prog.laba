#include "Stationery.h"
#include <iostream>
#include <fstream>

Stationery::Stationery() : price(0.0) { std::cout << "Вызван конструктор Stationery\n"; }

Stationery::Stationery(const std::string &t, const std::string &c, const std::string &p, double pr)
    : type(t), color(c), purpose(p), price(pr)
{
    std::cout << "Вызван конструктор Stationery с параметрами\n";
}

Stationery::Stationery(const Stationery &other) : type(other.type), color(other.color), purpose(other.purpose), price(other.price)
{
    std::cout << "Вызван конструктор копирования Stationery\n";
}

Stationery::~Stationery() { std::cout << "Вызван деструктор Stationery\n"; }

void Stationery::show() const
{
    std::cout << "Канцелярия: " << type << ", цвет: " << color << ", назначение: " << purpose << ", цена: " << price << "\n";
}

void Stationery::save(std::ofstream &out) const
{
    out << type << '\n'
        << color << '\n'
        << purpose << '\n'
        << price << '\n';
}

void Stationery::load(std::ifstream &in)
{
    std::getline(in, type);
    std::getline(in, color);
    std::getline(in, purpose);
    in >> price;
    in.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

void Stationery::edit()
{
    std::cout << "Редактирование канцелярии:\n";
    std::cout << "Введите тип: ";
    std::getline(std::cin, type);
    std::cout << "Введите цвет: ";
    std::getline(std::cin, color);
    std::cout << "Введите назначение: ";
    std::getline(std::cin, purpose);

    std::cout << "Введите цену: ";
    while (!(std::cin >> price))
    {
        std::cin.clear();
        std::cin.ignore(10000, '\n');
        std::cout << "Введите число для цены: ";
    }
    std::cin.ignore(10000, '\n');
}