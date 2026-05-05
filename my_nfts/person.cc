#include "person.hh"

Person::Person(const std::string& name, uint money)
    : name_(name)
    , money_(money)
{}

std::vector<std::string> Person::enumerate_nfts() const
{
    std::vector<std::string> res;
    auto iter = nfts_.begin();
    for (; iter != nfts_.end(); iter++)
        res.push_back(**iter);
    return res;
}

void Person::add_nft(NFT nft)
{
    if (nft)
        nfts_.push_back(std::move(nft));
}

NFT Person::remove_nft(const std::string& name)
{
    auto iter = nfts_.begin();
    for (; iter != nfts_.end(); iter++)
    {
        if (*iter->get() == name)
        {
            auto temp = std::move(*iter);
            nfts_.erase(iter);
            return temp;
        }
    }
    return create_empty_nft();
}

void Person::add_money(uint money)
{
    money_ += money;
}

bool Person::remove_money(uint money)
{
    if (money_ < money)
        return false;
    money_ -= money;
    return true;
}

uint Person::get_money() const
{
    return money_;
}

const std::string& Person::get_name() const
{
    return name_;
}

std::ostream& operator<<(std::ostream& os, const Person& p)
{
    os << "Name: " << p.get_name() << "\nMoney: " << p.get_money() << "\nNFTs:";
    auto nfts = p.enumerate_nfts();
    for (size_t i = 0; i < nfts.size(); i++)
    {
        os << " " << nfts[i];
    }
    os << '\n';
    return os;
}