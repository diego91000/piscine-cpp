#pragma once
#include "is_prime.hh"

constexpr bool is_prime(unsigned int num)
{
    unsigned int perfect = 0;
    if (num == 1 || num == 0)
        return false;

    for (unsigned int i = 1; i < num + 1; i++)
    {
        if (num % i == 0)
            perfect += 1;
    }

    if (perfect > 2)
        return false;

    return true;
}
