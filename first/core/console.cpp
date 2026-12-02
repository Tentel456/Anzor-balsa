#include "../libraries/libraries.h"

bool console(char buffer[], std::size_t capacity)
{
    if (capacity == 0)
    {
        return false;
    }

    if (std::cin.getline(
        buffer,
        static_cast<std::streamsize>(capacity)
    ))
    {
        return true;
    }

    if (std::cin.eof())
    {
        return false;
    }

    std::cin.clear();
    std::cin.ignore(
        std::numeric_limits<std::streamsize>::max(),
        '\n'
    );

    std::cout << "Введённая строка превышает допустимую длину.\n";

    return false;
}
