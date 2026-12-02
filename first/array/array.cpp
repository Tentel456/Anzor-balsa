
#include "../libraries/libraries.h"

int array()
{
    std::cout << "\n";
    std::cout << "       ОБРАБОТКА ОДНОМЕРНОГО МАССИВА\n";

    int size{};

    std::cout << "Количество элементов: ";

    if (!integer(1, 100000, size))
    {
        return 1;
    }

    double* values = new (std::nothrow) double[size];

    if (values == nullptr)
    {
        std::cout << "Не удалось выделить память.\n";
        return 1;
    }

    std::cout << "\nВведите элементы массива:\n";

    for (int index = 0; index < size; ++index)
    {
        std::cout << "Элемент [" << index + 1 << "]: ";

        if (!real(values[index]))
        {
            delete[] values;
            return 1;
        }
    }

    std::cout << "\nИсходный массив:\n";
    print(values, static_cast<std::size_t>(size));

    double smallest = minimum(
        values,
        static_cast<std::size_t>(size)
    );

    std::size_t total = amount(
        values,
        static_cast<std::size_t>(size),
        smallest
    );

    std::cout << "\nМинимальное значение: " << smallest << "\n";
    std::cout << "Количество минимумов: " << total << "\n";
    std::cout << "Позиции минимумов: ";

    positions(
        values,
        static_cast<std::size_t>(size),
        smallest
    );

    std::size_t first{};
    std::size_t last{};

    if (positive(
        values,
        static_cast<std::size_t>(size),
        first,
        last
    ))
    {
        std::cout << "\nПервый положительный элемент: "
                  << first + 1 << "\n";

        std::cout << "Последний положительный элемент: "
                  << last + 1 << "\n";

        double result{};

        if (sum(values, first, last, result))
        {
            std::cout << "Сумма элементов между ними: "
                      << result << "\n";
        }
        else
        {
            std::cout << "Не удалось вычислить сумму.\n";
        }
    }
    else
    {
        std::cout << "\nПоложительных элементов нет.\n";
    }

    rearrange(
        values,
        static_cast<std::size_t>(size)
    );

    std::cout << "\nМассив после перемещения нулей:\n";
    print(values, static_cast<std::size_t>(size));

    delete[] values;

    return 0;
}
