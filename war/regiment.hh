#pragma once

#include <vector>

#include "soldier.hh"

class Regiment
{
public:
    void scream() const;
    void join_by(Regiment& r);
    size_t count() const;
    void add_soldier(Soldier* s);
    void print_state() const;

private:
    std::vector<Soldier*> groupe;
};
