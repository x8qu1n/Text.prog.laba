#pragma once
#include "Base.h"

class Stationery : public Base
{
    std::string type, color, purpose;
    double price;

public:
    Stationery();
    Stationery(const std::string &t, const std::string &c, const std::string &p, double pr);
    Stationery(const Stationery &other);
    ~Stationery();

    void show() const override;
    void save(std::ofstream &out) const override;
    void load(std::ifstream &in) override;
    void edit() override;
    std::string typeName() const override { return "Stationery"; }
};
