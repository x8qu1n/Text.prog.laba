#pragma once
#include "Base.h"

class Textbook : public Base
{
    std::string title, author, university;
    int year, grade, pages;
    double price;

public:
    Textbook();
    Textbook(const std::string &t, const std::string &a, int y, const std::string &u, int g, int p, double pr);
    Textbook(const Textbook &other);
    ~Textbook();

    void show() const override;
    void save(std::ofstream &out) const override;
    void load(std::ifstream &in) override;
    void edit() override;
    std::string typeName() const override { return "Textbook"; }
};
