#include "../libraries/libraries.h"

void printmatrix(
    const int* values,
    std::size_t rows,
    std::size_t columns
)
{
    for (std::size_t row = 0; row < rows; ++row)
    {
        for (std::size_t column = 0; column < columns; ++column)
        {
            std::cout << values[row * columns + column] << "\t";
        }

        std::cout << "\n";
    }
}
