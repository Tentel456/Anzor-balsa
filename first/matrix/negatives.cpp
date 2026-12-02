#include "../libraries/libraries.h"

void negatives(
    const int* values,
    std::size_t rows,
    std::size_t columns
)
{
    bool exists{};

    for (std::size_t row = 0; row < rows; ++row)
    {
        bool contains{};
        long long total{};

        for (std::size_t column = 0; column < columns; ++column)
        {
            std::size_t index = row * columns + column;

            total += values[index];

            if (values[index] < 0)
            {
                contains = true;
            }
        }

        if (contains)
        {
            exists = true;

            std::cout << "Строка №" << row + 1
                      << ", сумма: " << total << "\n";
        }
    }

    if (!exists)
    {
        std::cout << "Строк с отрицательными элементами нет.\n";
    }
}
