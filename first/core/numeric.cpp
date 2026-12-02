#include "../libraries/libraries.h"

bool numeric(const char buffer[], int& value)
{
    char* end{};

    errno = 0;

    long result = std::strtol(buffer, &end, 10);

    while (*end == ' ' || *end == '\t')
    {
        ++end;
    }

    if (end == buffer ||
        *end != '\0' ||
        errno == ERANGE ||
        result < std::numeric_limits<int>::min() ||
        result > std::numeric_limits<int>::max())
    {
        return false;
    }

    value = static_cast<int>(result);

    return true;
}

bool numeric(const char buffer[], double& value)
{
    char* end{};

    errno = 0;

    double result = std::strtod(buffer, &end);

    while (*end == ' ' || *end == '\t')
    {
        ++end;
    }

    if (end == buffer ||
        *end != '\0' ||
        errno == ERANGE ||
        !std::isfinite(result))
    {
        return false;
    }

    value = result;

    return true;
}

bool integer(int minimum, int maximum, int& value)
{
    char buffer[128]{};

    while (true)
    {
        if (!console(buffer, sizeof(buffer)))
        {
            return false;
        }

        int result{};

        if (numeric(buffer, result) &&
            result >= minimum &&
            result <= maximum)
        {
            value = result;
            return true;
        }

        std::cout << "Допустимый диапазон: "
                  << minimum << " ... " << maximum << ".\n";
        std::cout << "Повторите ввод: ";
    }
}

bool real(double& value)
{
    char buffer[128]{};

    while (true)
    {
        if (!console(buffer, sizeof(buffer)))
        {
            return false;
        }

        if (numeric(buffer, value))
        {
            return true;
        }

        std::cout << "Введите корректное вещественное число: ";
    }
}
