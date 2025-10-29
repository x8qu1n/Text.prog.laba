#include "Book.h"
#include <iostream>
#include <fstream>

Book::Book() : year(0), pages(0), price(0.0) { std::cout << "Вызван конструктор Book\n"; }

Book::Book(const std::string &t, const std::string &a, int y, const std::string &g, int p, double pr)
    : title(t), author(a), year(y), genre(g), pages(p), price(pr)
{
    std::cout << "Вызван конструктор Book с параметрами\n";
}

Book::Book(const Book &other) : title(other.title), author(other.author), year(other.year), genre(other.genre), pages(other.pages), price(other.price)
{
    std::cout << "Вызван конструктор копирования Book\n";
}

Book::~Book() { std::cout << "Вызван деструктор Book\n"; }

void Book::show() const
{
    std::cout << "Книга: " << title << ", автор: " << author << ", год: " << year
              << ", жанр: " << genre << ", страниц: " << pages << ", цена: " << price << "\n";
}

void Book::save(std::ofstream &out) const
{
    out << title << '\n'
        << author << '\n'
        << year << '\n'
        << genre << '\n'
        << pages << '\n'
        << price << '\n';
}

void Book::load(std::ifstream &in)
{
    std::getline(in, title);
    std::getline(in, author);
    in >> year;
    in.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::getline(in, genre);
    in >> pages >> price;
    in.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

void Book::edit()
{
    std::cout << "Редактирование книги:\n";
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

    std::cout << "Введите жанр: ";
    std::getline(std::cin, genre);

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