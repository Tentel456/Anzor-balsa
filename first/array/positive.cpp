#include "../libraries/libraries.h"

bool positive(
    const double values[],
    std::size_t size,
    std::size_t& first,
    std::size_t& last
)
{
    bool found{};

    for (std::size_t index = 0; index < size; ++index)
    {
        if (values[index] > 0.0)
        {
            if (!found)
            {
                first = index;
                found = true;
            }

            last = index;
        }
    }

    return found;
}
