#include "../libraries/libraries.h"

bool dispatch(int choice)
{
    switch (choice)
    {
    case 1:
        array();
        return true;

    case 2:
        matrix();
        return true;

    case 3:
        files();
        return true;

    default:
        return false;
    }
}
