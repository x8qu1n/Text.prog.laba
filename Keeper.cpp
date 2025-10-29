#include "Keeper.h"
#include "Book.h"
#include "Textbook.h"
#include "Stationery.h"
#include <iostream>
#include <fstream>
#include <stdexcept>

Keeper::Keeper() : items(nullptr), size(0), capacity(0) {}

Keeper::~Keeper()
{
    for (int i = 0; i < size; ++i)
        delete items[i];
    delete[] items;
}

void Keeper::add(Base *obj)
{
    if (size == capacity)
    {
        int newCap = (capacity == 0) ? 1 : capacity * 2;
        Base **newItems = new Base *[newCap];
        for (int i = 0; i < size; ++i)
            newItems[i] = items[i];
        delete[] items;
        items = newItems;
        capacity = newCap;
    }
    items[size++] = obj;
}

void Keeper::remove(int index)
{
    if (index < 0 || index >= size)
        throw std::out_of_range("Неверный индекс!");
    delete items[index];
    for (int i = index; i < size - 1; ++i)
        items[i] = items[i + 1];
    --size;
}

void Keeper::showAll() const
{
    for (int i = 0; i < size; ++i)
    {
        std::cout << i + 1 << ". ";
        items[i]->show();
    }
}

void Keeper::saveToFile(const std::string &filename) const
{
    std::ofstream out(filename);
    if (!out)
    {
        std::cout << "Не удалось открыть файл для записи: " << filename << "\n";
        return;
    }
    out << size << "\n";
    for (int i = 0; i < size; ++i)
    {
        // Записываем тип, чтобы при загрузке знать, какой объект создавать
        out << items[i]->typeName() << '\n';
        items[i]->save(out);
    }
    out.close();
}

void Keeper::loadFromFile(const std::string &filename)
{
    std::ifstream in(filename);
    if (!in)
    {
        std::cout << "Не удалось открыть файл для чтения: " << filename << "\n";
        return;
    }

    // Очистим текущие данные
    for (int i = 0; i < size; ++i)
        delete items[i];
    delete[] items;
    items = nullptr;
    size = 0;
    capacity = 0;

    int n = 0;
    in >> n;
    in.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    capacity = n;
    items = new Base *[capacity];
    size = 0;

    for (int i = 0; i < n; ++i)
    {
        std::string type;
        if (!std::getline(in, type))
            break;
        Base *obj = nullptr;
        if (type == "Book")
            obj = new Book();
        else if (type == "Textbook")
            obj = new Textbook();
        else if (type == "Stationery")
            obj = new Stationery();
        else
        {
            // неизвестный тип — попытаться продолжить
            std::cout << "Неизвестный тип в файле: " << type << "\n";
            break;
        }

        if (obj)
        {
            obj->load(in);
            add(obj);
        }
    }
    in.close();
}

void Keeper::edit(int index)
{
    if (index < 0 || index >= size)
    {
        std::cout << "Неверный индекс для редактирования!\n";
        return;
    }
    items[index]->edit();
}