#include "stdin_to_file.hh"

#include <fstream>
#include <iostream>
#include <string>

long int stdin_to_file(const std::string& filename)
{
    std::ofstream file_out;
    std::string entre;
    file_out.open(filename);
    long int cmpt = 0;

    while (std::cin >> entre)
    {
        file_out << entre;
        cmpt++;

        file_out << '\n';
    }
    return cmpt;
}
