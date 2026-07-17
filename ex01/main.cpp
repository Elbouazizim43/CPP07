#include <iostream>
#include <string>
#include "iter.hpp"

// print
void printInt(const int &x)
{
    std::cout << x << " ";
}

// increment
void increment(int &x)
{
    x++;
}

// print string
void printStr(const std::string &s)
{
    std::cout << s << " ";
}

int main()
{
    int arr[] = {1, 2, 3, 4};

    std::cout << "Before: ";
    iter(arr, 4, printInt);
    std::cout << std::endl;

    iter(arr, 4, increment);

    std::cout << "After: ";
    iter(arr, 4, printInt);
    std::cout << std::endl;

    std::string strs[] = {"hello", "world"};

    std::cout << "Strings: ";
    iter(strs, 2, printStr);
    std::cout << std::endl;

    return 0;
}