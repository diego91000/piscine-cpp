#include "soldier.hh"

#include <iostream>

void Soldier::attack(Soldier& s)
{
    s.health_ -= this->dammage_;
}
void Soldier::print_state() const
{
    std::cout << "I have " << health_ << " health points.\n";
}
