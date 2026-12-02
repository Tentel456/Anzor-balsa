#include "../libraries/libraries.h"

double minimum(const double values[], std::size_t size)
{
    double result = values[0];

    for (std::size_t index = 1; index < size; ++index)
    {
        result = std::fmin(result, values[index]);
    }

    return result;
}
