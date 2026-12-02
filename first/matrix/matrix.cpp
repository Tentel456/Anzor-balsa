
#include "../libraries/libraries.h"

int matrix()
{
    std::cout << "АНАЛИЗ ПРЯМОУГОЛЬНОЙ МАТРИЦЫ\n";

    int rows{};
    int columns{};

    std::cout << "Количество строк: ";

    if (!integer(1, 1000, rows))
    {
        return 1;
    }

    std::cout << "Количество столбцов: ";

    if (!integer(1, 1000, columns))
    {
        return 1;
    }

    if (static_cast<std::size_t>(rows) >
        std::numeric_limits<std::size_t>::max() /
        static_cast<std::size_t>(columns))
    {
        std::cout << "Ошибка: слишком большой размер матрицы.\n";
        return 1;
    }

    std::size_t size =
        static_cast<std::size_t>(rows) *
        static_cast<std::size_t>(columns);

    int* values = new (std::nothrow) int[size];

    if (values == nullptr)
    {
        std::cout << "Не удалось выделить память.\n";
        return 1;
    }

    std::cout << "\nВведите элементы матрицы:\n";

    for (int row = 0; row < rows; ++row)
    {
        for (int column = 0; column < columns; ++column)
        {
            std::size_t index =
                static_cast<std::size_t>(row) * columns + column;

            std::cout << "Элемент [" << row + 1
                      << "][" << column + 1 << "]: ";

            if (!integer(
                std::numeric_limits<int>::min(),
                std::numeric_limits<int>::max(),
                values[index]
            ))
            {
                delete[] values;
                return 1;
            }
        }
    }

    std::cout << "\nИсходная матрица:\n";

    printmatrix(
        values,
        static_cast<std::size_t>(rows),
        static_cast<std::size_t>(columns)
    );

    std::cout << "\nСтроки с отрицательными элементами:\n";

    negatives(
        values,
        static_cast<std::size_t>(rows),
        static_cast<std::size_t>(columns)
    );

    std::cout << "\nСедловые элементы:\n";

    saddles(
        values,
        static_cast<std::size_t>(rows),
        static_cast<std::size_t>(columns)
    );

    delete[] values;

    return 0;
}
