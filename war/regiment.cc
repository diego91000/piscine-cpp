#include "regiment.hh"

#include "soldier.hh"

void Regiment::scream() const
{
    for (const auto& elm : groupe)
    {
        elm->scream();
    }
}

void Regiment::print_state() const
{
    for (const auto& elm : groupe)
    {
        elm->print_state();
    }
}

void Regiment::join_by(Regiment& r)
{
    for (const auto& elm : r.groupe)
    {
        add_soldier(elm);
    }
    r.groupe.clear();
}

size_t Regiment::count() const
{
    return groupe.size();
}
void Regiment::add_soldier(Soldier* s)
{
    groupe.push_back(s);
}
