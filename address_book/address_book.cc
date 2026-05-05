#include "address_book.hh"

#include <iostream>
#include <map>
#include <stdexcept>
#include <string>
#include <vector>

#include "contact_details.hh"

bool AddressBook::add(const std::string& full_name, const std::string& email,
                      const std::string& number)
{
    if (full_name.empty())
        return false;

    try
    {
        auto newContact = ContactDetails::makeDetails(number, email);
        book_.insert({ full_name, newContact });
        return true;
    }
    catch (std::invalid_argument& e)
    {
        return false;
    }
}
std::vector<ContactDetails> AddressBook::find(const std::string& full_name)
{
    std::vector<ContactDetails> contacts;
    for (const auto& elm : book_)
    {
        if (elm.first == full_name)
            contacts.push_back(elm.second);
    }
    return contacts;
}
std::size_t AddressBook::count(const std::string& full_name)
{
    return book_.count(full_name);
}
bool AddressBook::remove(const std::string& full_name, std::size_t index)
{
    std::size_t cmpt = 0;
    auto start = book_.begin();
    for (; start != book_.end(); start++)
    {
        if (start->first == full_name && cmpt++ == index)
        {
            book_.erase(start);
            return true;
        }
    }
    return false;
}
void AddressBook::remove_all(const std::string& full_name)
{
    book_.erase(full_name);
}
std::ostream& operator<<(std::ostream& os, const AddressBook& b)
{
    os << b.book_.size() << " contact(s) in the address book.\n";

    for (const auto& elm : b.book_)
    {
        os << "- " << elm.first << ": " << elm.second;
    }
    return os;
}