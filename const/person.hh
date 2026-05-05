#pragma once

#include <string>

class Person
{
public:
    Person(const std::string& name, unsigned int age);
    std::string get_name() const;
    unsigned int get_age() const;
    void set_name(std::string const& name);
    void set_age(unsigned int const age);

private:
    std::string name_;
    unsigned int age_;
};