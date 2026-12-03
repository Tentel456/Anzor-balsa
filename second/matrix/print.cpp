#include "../libraries/libraries.h"

void print(
    array<System::Int32, 2>^ values,
    System::String^ name
)
{
    System::Console::WriteLine(
        "\nМатрица {0}:",
        name
    );

    for (System::Int32 row = 0; row < 4; ++row)
    {
        for (System::Int32 column = 0; column < 8; ++column)
        {
            System::Console::Write(
                "{0,6}",
                values[row, column]
            );
        }

        System::Console::WriteLine();
    }
}

void print(
    array<System::Int32>^ values,
    System::String^ name
)
{
    System::Console::Write(
        "\nМассив {0}: ",
        name
    );

    for (System::Int32 index = 0; index < values->Length; ++index)
    {
        System::Console::Write(
            "{0} ",
            values[index]
        );
    }

    System::Console::WriteLine();
}