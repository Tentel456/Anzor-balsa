
#include "../libraries/libraries.h"

int files()
{
    constexpr std::size_t capacity{ 1024 };
    constexpr std::size_t length{ 4096 };

    char filename[capacity]{};
    char buffer[length]{};

    std::cout << "\n";
    std::cout << "========================================\n";
    std::cout << "         АНАЛИЗ ТЕКСТОВОГО ФАЙЛА\n";
    std::cout << "========================================\n";

    std::cout << "Введите путь к файлу: ";

    if (!console(filename, capacity))
    {
        return 1;
    }

    if (filename[0] == '\0')
    {
        std::cout << "Имя файла не может быть пустым.\n";
        return 1;
    }

    std::ifstream file(filename);

    if (!file.is_open())
    {
        std::cout << "Не удалось открыть указанный файл.\n";
        return 1;
    }

    std::size_t total{};
    std::size_t selected{};
    std::size_t skipped{};

    bool overflow{};

    std::cout << "\nПредложения без запятых:\n\n";

    while (sentence(file, buffer, length, overflow))
    {
        ++total;

        if (overflow)
        {
            ++skipped;
            continue;
        }

        if (output(buffer))
        {
            ++selected;
        }
        else
        {
            ++skipped;
        }
    }

    if (file.bad())
    {
        std::cout << "\nОшибка чтения файла.\n";
        return 1;
    }

    std::cout << "\n========================================\n";
    std::cout << "Обработка завершена.\n";
    std::cout << "Всего предложений: " << total << "\n";
    std::cout << "Выведено предложений: " << selected << "\n";
    std::cout << "Пропущено предложений: " << skipped << "\n";

    file.close();

    return 0;
}
