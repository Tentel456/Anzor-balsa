#include "../libraries/libraries.h"

void maximum(
    array<System::Int32, 2>^ values,
    array<System::Int32>^ result
)
{
    for (System::Int32 row = 0; row < 4; ++row)
    {
        System::Int32 highest = values[row, 0];

        for (System::Int32 column = 1; column < 8; ++column)
        {
            if (values[row, column] > highest)
            {
                highest = values[row, column];
            }
        }

        result[row] = highest;
    }
}