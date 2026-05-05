#include "read_info.hh"

#include <iomanip>
#include <string>

DirectoryInfo read_info(std::istream& input)
{
    std::string name;
    std::string owner;

    size_t size;
    int rights;

    std::string string;
    std::getline(input, string);
    std::stringstream ss(string);

    if (ss >> name >> size >> std::oct >> rights >> std::dec >> owner
        && ss.eof())
        return DirectoryInfo(name, size, rights, owner);

    return DirectoryInfo{};
}