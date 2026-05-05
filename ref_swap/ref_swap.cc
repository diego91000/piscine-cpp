#include "ref_swap.hh"

void ref_swap(int& a, int& b)
{
    int temp = a;
    a = b;
    b = temp;
}

void ptr_swap(int* a, int* b)
{
    if (a == nullptr || b == nullptr)
        return;
    int temp = *a;
    *a = *b;
    *b = temp;
}