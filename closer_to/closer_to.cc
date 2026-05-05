#include "closer_to.hh"

CloserTo::CloserTo(int i)
    : i_(i)
{}

bool CloserTo::operator()(int a, int b) const
{
    int distance_a = a - i_;

    if (distance_a < 0)
        distance_a = -1 * distance_a;

    int distance_b = b - i_;
    if (distance_b < 0)
        distance_b = -1 * distance_b;

    if (distance_a == distance_b)
        return a < b;

    return distance_a < distance_b;
}