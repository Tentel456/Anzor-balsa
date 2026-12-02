#include "../libraries/libraries.h"

bool sentence(
    std::ifstream& file,
    char buffer[],
    std::size_t capacity,
    bool& overflow
)
{
    if (capacity < 2)
    {
        return false;
    }

    std::size_t length{};
    bool received{};

    overflow = false;

    char symbol{};

    while (file.get(symbol))
    {
        received = true;

        if (length + 1 < capacity)
        {
            buffer[length] = symbol;
            ++length;
        }
        else
        {
            overflow = true;
        }

        if (symbol == '.' || symbol == '!' || symbol == '?')
        {
            break;
        }
    }

    buffer[length] = '\0';

    return received;
}
