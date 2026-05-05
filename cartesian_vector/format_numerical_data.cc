#include "format_numerical_data.hh"

#include <iomanip>
#include <ios>

std::ostream& FormatNumericalData::formatOs(std::ostream& os) const
{
    if (precision >= 0)
    {
        os << std::setprecision(precision);
    }
    if (scientific_notation)
    {
        os << std::scientific;
    }
    if (display_plus)
    {
        os << std::showpos;
    }
    return os;
}