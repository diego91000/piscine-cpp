#include "bomb.hh"

#include <iostream>
#include <stdexcept>

Bomb::Bomb(int ticks)
    : max_ticks_{ ticks }
    , count_(0)
{
    if (ticks <= 0)
        throw std::runtime_error("spawnkill");
}

void Bomb::tick()
{
    if (count_ >= max_ticks_)
        throw std::runtime_error("boom");

    if (count_ % 2 == 0)
        std::cout << "Tic!\n";
    else
        std::cout << "Tac!\n";
    count_++;
}

bool Bomb::has_exploded() const
{
    if (count_ >= max_ticks_)
        return true;
    return false;
}