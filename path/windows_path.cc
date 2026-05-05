#include "windows_path.hh"

#include <iostream>
#include <sstream>

std::string WindowsPath::to_string() const
{
    std::ostringstream os;
    os << letter_ << ":\\";
    size_t i;
    for (i = 0; i < path_.size(); i++)
    {
        os << path_[i];
        if (i + 1 < path_.size())
            os << "\\";
    }
    if (!final_ && i != 0)
        os << "\\";
    return os.str();
}

Path& WindowsPath::join(const std::string& tail, bool is_file)
{
    if (final_ || tail.empty())
    {
        return *this;
    }
    for (size_t i = 0; i < tail.size(); i++)
    {
        if (tail.at(i) == '?' || tail.at(i) == '"' || tail.at(i) == '|'
            || tail.at(i) == '*' || tail.at(i) == ':')
            return *this;
    }

    path_.push_back(tail);

    if (is_file)
        final_ = true;

    return *this;
}
