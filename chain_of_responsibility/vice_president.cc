#include "vice_president.hh"

#include <iostream>

void VicePresident::handle_request(int level)
{
    if (level > 6)
    {
        forward_request(level);
        return;
    }
    std::cout << "VicePresident handles\n";
}