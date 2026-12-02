#include "../libraries/libraries.h"

void print(const double values[], std::size_t size)
{
    std::cout << "[ ";

    for (std::size_t index = 0; index < size; ++index)
    {
        std::cout << values[index];

        if (index + 1 < size)
        {
            std::cout << ", ";
        }
    }

    std::cout << " ]\n";
}
