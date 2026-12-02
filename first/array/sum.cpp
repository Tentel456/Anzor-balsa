#include "../libraries/libraries.h"

bool sum(
    const double values[],
    std::size_t first,
    std::size_t last,
    double& result
)
{
    result = 0.0;

    for (std::size_t index = first + 1; index < last; ++index)
    {
        result += values[index];

        if (!std::isfinite(result))
        {
            return false;
        }
    }

    return true;
}
