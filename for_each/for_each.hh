#pragma once
#include "for_each.hxx"

template <typename container, typename Function>
void my_foreach(container start, container end, Function f);