#pragma once

template <typename container, typename Function>

void my_foreach(container start, container end, Function f)
{
    for (; start != end; start++)
    {
        f(*start);
    }
}