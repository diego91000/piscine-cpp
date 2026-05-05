#include "lookup_table.hh"

#include <optional>

std::optional<long> LookupTable::get(int x)
{
    auto it = table_.find(x);
    if (it == table_.end())
        return std::nullopt;

    return std::make_optional(it->second);
}

void LookupTable::set(int x, long value)
{
    table_.insert({ x, value });
}