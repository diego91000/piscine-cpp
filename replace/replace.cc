#include "replace.hh"

#include <fstream>
#include <iostream>
#include <string>
void replace(const std::string& input_filename,
             const std::string& output_filename, const std::string& src_token,
             const std::string& dst_token)
{
    std::ifstream file_in;
    file_in.open(input_filename);
    if (!file_in.is_open())
    {
        std::cerr << "Cannot open input file\n";
        return;
    }

    std::ofstream file_out;
    file_out.open(output_filename);
    if (!file_out.is_open())
    {
        std::cerr << "Cannot write output file\n";
        return;
    }

    std::string tomodify;

    while (getline(file_in, tomodify))
    {
        size_t pos = 0;

        while (true)
        {
            pos = tomodify.find(src_token, pos);
            if (pos != std::string::npos)
            {
                tomodify.replace(pos, src_token.length(), dst_token);
                pos += dst_token.length();
            }
            else
                break;
        }
        file_out << tomodify << "\n";
    }
}