#pragma once

#include "soldier.hh"

class Assassin : public Soldier
{
public:
    void scream() const override;
    Assassin()
        : Soldier(10, 9)
    {}
};
