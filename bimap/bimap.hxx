#pragma once
#include "bimap.hh"

template <typename Lhs, typename Rhs>
bool Bimap<Lhs, Rhs>::insert(const Lhs& vl, const Rhs& vr)
{
    if (lhs_.contains(vl) || rhs_.contains(vr))
        return false;
    lhs_.insert({ vl, vr });
    rhs_.insert({ vr, vl });
    return true;
}

template <typename Lhs, typename Rhs>
bool Bimap<Lhs, Rhs>::insert(const Rhs& vr, const Lhs& vl)
{
    if (lhs_.contains(vl) || rhs_.contains(vr))
        return false;
    lhs_.insert({ vl, vr });
    rhs_.insert({ vr, vl });
    return true;
}

template <typename Lhs, typename Rhs>
std::size_t Bimap<Lhs, Rhs>::erase(const Lhs& vl)
{
    auto temp = lhs_.find(vl);
    if (temp == lhs_.end())
        return 0;
    rhs_.erase(temp->second);
    lhs_.erase(temp);
    return 1;
}

template <typename Lhs, typename Rhs>
std::size_t Bimap<Lhs, Rhs>::erase(const Rhs& vr)
{
    auto temp = rhs_.find(vr);
    auto templhs = temp->second;
    if (temp == rhs_.end())
        return 0;
    lhs_.erase(templhs);
    rhs_.erase(temp);
    return 1;
}

template <typename Lhs, typename Rhs>
auto Bimap<Lhs, Rhs>::find(const Lhs& vl) const -> iteratorLhs
{
    return lhs_.find(vl);
}

template <typename Lhs, typename Rhs>
auto Bimap<Lhs, Rhs>::find(const Rhs& vr) const -> iteratorRhs
{
    return rhs_.find(vr);
}

template <typename Lhs, typename Rhs>
std::size_t Bimap<Lhs, Rhs>::size() const
{
    return rhs_.size();
}

template <typename Lhs, typename Rhs>
void Bimap<Lhs, Rhs>::clear()
{
    lhs_.clear();
    rhs_.clear();
}

template <typename Lhs, typename Rhs>
auto Bimap<Lhs, Rhs>::get_lhs() const -> const mapLhs&
{
    return lhs_;
}

template <typename Lhs, typename Rhs>
auto Bimap<Lhs, Rhs>::get_rhs() const -> const mapRhs&
{
    return rhs_;
}