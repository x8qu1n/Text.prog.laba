#pragma once
#include "Base.h"
#include <iostream>
#include <fstream>

class Keeper
{
    Base **items;
    int size;
    int capacity;

public:
    Keeper();
    ~Keeper();

    void add(Base *obj);
    void remove(int index);
    void showAll() const;
    void saveToFile(const std::string &filename) const;
    void loadFromFile(const std::string &filename);
    void edit(int index);
};
