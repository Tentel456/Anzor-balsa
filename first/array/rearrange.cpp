#include "../libraries/libraries.h"

void rearrange(double values[], std::size_t size)
{
    std::size_t boundary{};

    for (std::size_t index = 0; index < size; ++index)
    {
        if (values[index] == 0.0)
        {
            double temporary = values[boundary];

            values[boundary] = values[index];
            values[index] = temporary;

            ++boundary;
        }
    }
}
