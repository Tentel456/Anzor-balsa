#include "../libraries/libraries.h"

std::size_t amount(
    const double values[],
    std::size_t size,
    double value
)
{
    std::size_t result{};

    for (std::size_t index = 0; index < size; ++index)
    {
        if (values[index] == value)
        {
            ++result;
        }
    }

    return result;
}
