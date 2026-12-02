#include "../libraries/libraries.h"

void positions(
    const double values[],
    std::size_t size,
    double value
)
{
    for (std::size_t index = 0; index < size; ++index)
    {
        if (values[index] == value)
        {
            std::cout << index + 1 << " ";
        }
    }

    std::cout << "\n";
}
