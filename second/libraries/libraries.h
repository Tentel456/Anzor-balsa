#pragma once

// Core
void init();

// Matrix
void input(
    array<System::Int32, 2>^ values,
    System::String^ name
);

void maximum(
    array<System::Int32, 2>^ values,
    array<System::Int32>^ result
);

void print(
    array<System::Int32, 2>^ values,
    System::String^ name
);

void print(
    array<System::Int32>^ values,
    System::String^ name
);