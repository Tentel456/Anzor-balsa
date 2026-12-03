#include "../libraries/libraries.h"

void init()
{
    array<System::Int32, 2>^ P =
        gcnew array<System::Int32, 2>(4, 8);

    array<System::Int32, 2>^ Q =
        gcnew array<System::Int32, 2>(4, 8);

    array<System::Int32>^ C =
        gcnew array<System::Int32>(4);

    array<System::Int32>^ D =
        gcnew array<System::Int32>(4);

    input(P, "P");
    input(Q, "Q");

    maximum(P, C);
    maximum(Q, D);

    print(P, "P");
    print(C, "C");

    print(Q, "Q");
    print(D, "D");

    System::Console::WriteLine(
        "\nПрограмма завершена."
    );
}