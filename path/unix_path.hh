#pragma once
#include "path.hh"

class UnixPath : public Path
{
public:
    UnixPath()
        : Path()
    {}

    std::string to_string() const override;
};
