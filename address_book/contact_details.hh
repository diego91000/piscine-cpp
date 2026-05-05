#pragma once
#include <string>

struct ContactDetails
{
private:
    ContactDetails(const std::string& telephone_number,
                   const std::string& personal_email);

    std::string number_;
    std::string email_;

public:
    static ContactDetails makeDetails(const std::string& telephone_number,
                                      const std::string& personal_email);

    friend std::ostream& operator<<(std::ostream& os,
                                    const ContactDetails& contact);
};
