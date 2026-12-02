#pragma once

// Standard libraries
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <clocale>
#include <limits>
#include <cstddef>
#include <cmath>
#include <cerrno>
#include <cstring>
#include <new>

// Core
void core();
bool dispatch(int choice);
void menu();
bool console(char buffer[], std::size_t capacity);
bool numeric(const char buffer[], int& value);
bool numeric(const char buffer[], double& value);
bool integer(int minimum, int maximum, int& value);
bool real(double& value);

// Array
int array();
double minimum(const double values[], std::size_t size);
std::size_t amount(const double values[], std::size_t size, double value);
void positions(const double values[], std::size_t size, double value);
bool positive(const double values[], std::size_t size, std::size_t& first, std::size_t& last);
bool sum(const double values[], std::size_t first, std::size_t last, double& result);
void rearrange(double values[], std::size_t size);
void print(const double values[], std::size_t size);

// Matrix
int matrix();
void negatives(const int* values, std::size_t rows, std::size_t columns);
void saddles(const int* values, std::size_t rows, std::size_t columns);
void printmatrix(const int* values, std::size_t rows, std::size_t columns);

// Files
int files();
bool sentence(std::ifstream& file, char buffer[], std::size_t capacity, bool& overflow);
bool output(const char buffer[]);
