#include "Textbook.h"
#include <iostream>
#include <fstream>

Textbook::Textbook() : year(0), grade(0), pages(0), price(0.0) { std::cout << "Вызван конструктор Textbook\n"; }

Textbook::Textbook(const std::string &t, const std::string &a, int y, const std::string &u, int g, int p, double pr)
    : title(t), author(a), year(y), university(u), grade(g), pages(p), price(pr)
{
    std::cout << "Вызван конструктор Textbook с параметрами\n";
}

Textbook::Textbook(const Textbook &other) : title(other.title), author(other.author), year(other.year),
                                            university(other.university), grade(other.grade), pages(other.pages), price(other.price)
{
    std::cout << "Вызван конструктор копирования Textbook\n";
}

Textbook::~Textbook() { std::cout << "Вызван деструктор Textbook\n"; }

void Textbook::show() const
{
    std::cout << "Учебник: " << title << ", автор: " << author << ", год: " << year
              << ", университет: " << university << ", курс: " << grade
              << ", страниц: " << pages << ", цена: " << price << "\n";
}

void Textbook::save(std::ofstream &out) const
{
    out << title << '\n'
        << author << '\n'
        << year << '\n'
        << university << '\n'
        << grade << '\n'
        << pages << '\n'
        << price << '\n';
}

void Textbook::load(std::ifstream &in)
{
    std::getline(in, title);
    std::getline(in, author);
    in >> year;
    in.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::getline(in, university);
    in >> grade >> pages >> price;
    in.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

void Textbook::edit()
{
    std::cout << "Редактирование учебника:\n";
    std::cout << "Введите название: ";
    std::getline(std::cin, title);
    std::cout << "Введите автора: ";
    std::getline(std::cin, author);

    std::cout << "Введите год: ";
    while (!(std::cin >> year))
    {
        std::cin.clear();
        std::cin.ignore(10000, '\n');
        std::cout << "Введите целое число для года: ";
    }
    std::cin.ignore(10000, '\n');

    std::cout << "Введите университет: ";
    std::getline(std::cin, university);

    std::cout << "Введите курс (год обучения): ";
    while (!(std::cin >> grade))
    {
        std::cin.clear();
        std::cin.ignore(10000, '\n');
        std::cout << "Введите целое число для курса: ";
    }
    std::cin.ignore(10000, '\n');

    std::cout << "Введите количество страниц: ";
    while (!(std::cin >> pages))
    {
        std::cin.clear();
        std::cin.ignore(10000, '\n');
        std::cout << "Введите целое число для страниц: ";
    }
    std::cin.ignore(10000, '\n');

    std::cout << "Введите цену: ";
    while (!(std::cin >> price))
    {
        std::cin.clear();
        std::cin.ignore(10000, '\n');
        std::cout << "Введите число для цены: ";
    }
    std::cin.ignore(10000, '\n');
}