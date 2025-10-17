#pragma once
#include "Base.h"

class Book : public Base
{
    std::string title, author, genre;
    int year, pages;
    double price;

public:
    Book();
    Book(const std::string &t, const std::string &a, int y, const std::string &g, int p, double pr);
    Book(const Book &other);
    ~Book();

    void show() const override;
    void save(std::ofstream &out) const override;
    void load(std::ifstream &in) override;
    void edit() override;
    std::string typeName() const override { return "Book"; }
};
