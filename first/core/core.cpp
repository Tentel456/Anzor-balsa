#include "../libraries/libraries.h"

void core()
{
    std::setlocale(LC_ALL, ".UTF-8");

    bool running{ true };

    while (running)
    {
        menu();

        int choice{};

        if (!integer(0, 3, choice))
        {
            break;
        }

        if (choice == 0)
        {
            running = false;
            continue;
        }

        if (!dispatch(choice))
        {
            std::cout << "Не удалось выполнить выбранную задачу.\n";
        }
    }

    std::cout << "\nРабота программы завершена.\n";
}
