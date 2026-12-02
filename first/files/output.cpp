#include "../libraries/libraries.h"

bool output(const char buffer[])
{
    for (std::size_t index = 0; buffer[index] != '\0'; ++index)
    {
        if (buffer[index] == ',')
        {
            return false;
        }
    }

    std::cout << buffer << "\n";

    return true;
}
