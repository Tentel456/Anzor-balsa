#include "../libraries/libraries.h"

void input(
    array<System::Int32, 2>^ values,
    System::String^ name
)
{
    System::Console::WriteLine(
        "\nВведите элементы матрицы {0}:",
        name
    );

    for (System::Int32 row = 0; row < 4; ++row)
    {
        for (System::Int32 column = 0; column < 8; ++column)
        {
            System::Console::Write(
                "Элемент [{0}][{1}]: ",
                row + 1,
                column + 1
            );

            values[row, column] =
                System::Convert::ToInt32(
                    System::Console::ReadLine()
                );
        }
    }
}