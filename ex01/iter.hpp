#ifndef ITER_HPP
#define ITER_HPP

#include <cstddef>

template <typename T, typename func>
void iter(T* array, const size_t length, func function)
{
    if (!array || !function)
        return;

    for (size_t i = 0; i < length; ++i)
        function(array[i]);
}

#endif