#include "../libraries/libraries.h"

void saddles(
    const int* values,
    std::size_t rows,
    std::size_t columns
)
{
    bool exists{};

    for (std::size_t row = 0; row < rows; ++row)
    {
        for (std::size_t column = 0; column < columns; ++column)
        {
            int current = values[row * columns + column];

            bool smallest = true;
            bool largest = true;

            for (std::size_t position = 0;
                 position < columns;
                 ++position)
            {
                if (values[row * columns + position] < current)
                {
                    smallest = false;
                    break;
                }
            }

            for (std::size_t position = 0;
                 position < rows;
                 ++position)
            {
                if (values[position * columns + column] > current)
                {
                    largest = false;
                    break;
                }
            }

            if (smallest && largest)
            {
                exists = true;

                std::cout << "Элемент: " << current
                          << ", строка: " << row + 1
                          << ", столбец: " << column + 1
                          << "\n";
            }
        }
    }

    if (!exists)
    {
        std::cout << "Седловые элементы не найдены.\n";
    }
}
