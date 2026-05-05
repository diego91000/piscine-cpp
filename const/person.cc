#include "person.hh"

std::string Person::get_name() const
{
    return name_;
}
unsigned int Person::get_age() const
{
    return age_;
}

void Person::set_name(std::string const& name)
{
    name_ = name;
}
void Person::set_age(unsigned int const age)
{
    age_ = age;
}

Person::Person(const std::string& name, unsigned int age)
    : name_{ name }
    , age_{ age }
{}