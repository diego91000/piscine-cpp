#pragma once

#include "soldier.hh"

class Knight : public Soldier
{
public:
    Knight()
        : Soldier(20, 5)
    {}
    void scream() const override;

private:
    int health_ = 20;
    int dammage_ = 5;
};
