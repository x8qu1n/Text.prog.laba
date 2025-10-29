#include "Keeper.h"
#include "Book.h"
#include "Textbook.h"
#include "Stationery.h"
#include <iostream>
#include <string>

int main()
{
    setlocale(LC_ALL, "");
    Keeper keeper;
    int choice;
    do
    {
        std::cout << "\n--- МЕНЮ ---\n";
        std::cout << "1. Добавить объект\n";
        std::cout << "2. Удалить объект\n";
        std::cout << "3. Показать все\n";
        std::cout << "4. Сохранить\n";
        std::cout << "5. Загрузить\n";
        std::cout << "6. Редактировать объект\n";
        std::cout << "0. Выход\n";
        std::cout << "Выбор: ";
        std::cin >> choice;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        try
        {
            if (choice == 1)
            {
                int type;
                std::cout << "Тип объекта (1-Книга,2-Учебник,3-Канцелярия): ";
                std::cin >> type;
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                if (type == 1)
                {
                    Book *b = new Book();
                    b->edit();
                    keeper.add(b);
                }
                else if (type == 2)
                {
                    Textbook *t = new Textbook();
                    t->edit();
                    keeper.add(t);
                }
                else if (type == 3)
                {
                    Stationery *s = new Stationery();
                    s->edit();
                    keeper.add(s);
                }
                else
                {
                    std::cout << "Неверный тип.\n";
                }
            }
            else if (choice == 2)
            {
                keeper.showAll();
                std::cout << "Номер объекта для удаления: ";
                int idx;
                std::cin >> idx;
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                try
                {
                    keeper.remove(idx - 1);
                }
                catch (std::exception &e)
                {
                    std::cout << "Ошибка: " << e.what() << "\n";
                }
            }
            else if (choice == 3)
            {
                keeper.showAll();
            }
            else if (choice == 4)
            {
                std::string filename;
                std::cout << "Имя файла для сохранения: ";
                std::getline(std::cin, filename);
                keeper.saveToFile(filename);
            }
            else if (choice == 5)
            {
                std::string filename;
                std::cout << "Имя файла для загрузки: ";
                std::getline(std::cin, filename);
                keeper.loadFromFile(filename);
            }
            else if (choice == 6)
            {
                keeper.showAll();
                std::cout << "Номер объекта для редактирования: ";
                int idx;
                std::cin >> idx;
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                keeper.edit(idx - 1);
            }
        }
        catch (std::exception &e)
        {
            std::cout << "Ошибка: " << e.what() << "\n";
        }
    } while (choice != 0);
    return 0;
}