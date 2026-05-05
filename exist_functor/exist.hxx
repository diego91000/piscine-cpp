#pragma once
#include "exist.hh"

template <typename T>
bool Exist<T>::operator()(const T& value)
{
    auto yesorno = myset_.insert(value).second;

    if (yesorno)
        return false;
    return true;
}