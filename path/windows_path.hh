#pragma once
#include "path.hh"

class WindowsPath : public Path
{
public:
    WindowsPath(char lettre)
        : Path()
        , letter_{ lettre }
    {}

    std::string to_string() const override;
    Path& join(const std::string& tail, bool is_file = false) override;

private:
    char letter_;
};
