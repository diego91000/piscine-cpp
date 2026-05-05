#include "unix_path.hh"

#include <iostream>
#include <sstream>

std::string UnixPath::to_string() const
{
    std::ostringstream os;
    os << "/";
    size_t i;
    for (i = 0; i < path_.size(); i++)
    {
        os << path_[i];
        if (i + 1 < path_.size())
            os << "/";
    }
    if (!final_ && i != 0)
        os << "/";
    return os.str();
}