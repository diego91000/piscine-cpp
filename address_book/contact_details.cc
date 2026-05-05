#include "contact_details.hh"

#include <iostream>
#include <stdexcept>

ContactDetails::ContactDetails(const std::string& telephone_number,
                               const std::string& personal_email)
    : number_{ telephone_number }
    , email_{ personal_email }
{}

ContactDetails ContactDetails::makeDetails(const std::string& telephone_number,
                                           const std::string& personal_email)
{
    int cmpt = 0;
    for (size_t i = 0; i < personal_email.size(); i++)
    {
        if (personal_email[i] == '@')
            cmpt++;
    }
    if (cmpt == 0)
        throw std::invalid_argument("Invalid contact details");

    for (size_t i = 0; i < telephone_number.size(); i++)
    {
        if (telephone_number[i] < '0' || telephone_number[i] > '9')
            throw std::invalid_argument("Invalid contact details");
    }

    return ContactDetails(telephone_number, personal_email);
}

std::ostream& operator<<(std::ostream& os, const ContactDetails& contact)
{
    return os << contact.number_ << ", " << contact.email_ << "\n";
}
