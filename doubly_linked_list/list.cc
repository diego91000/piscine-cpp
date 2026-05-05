#include "list.hh"

#include <memory>

List::List()
    : nb_elts_(0)
{}

void List::push_front(int i)
{
    auto elm = std::make_shared<Node>(i);

    if (nb_elts_ == 0)
    {
        first_ = elm;
        last_ = first_;
        nb_elts_++;
        return;
    }
    elm->set_next(first_);
    first_->set_prev(elm);
    first_ = elm;
    nb_elts_++;
    return;
}

void List::push_back(int i)
{
    auto elm = std::make_shared<Node>(i);
    if (nb_elts_ == 0)
    {
        first_ = elm;
        last_ = first_;
        nb_elts_++;
        return;
    }
    elm->set_prev(last_);
    last_->set_next(elm);

    last_ = elm;
    nb_elts_++;
    return;
}

std::optional<int> List::pop_front()
{
    if (nb_elts_ == 0)
        return std::nullopt;
    auto temp = first_->get_val();
    first_ = first_->get_next();
    nb_elts_--;
    return temp;
}
std::optional<int> List::pop_back()
{
    if (nb_elts_ == 0)
        return std::nullopt;
    auto temp = last_->get_val();
    last_ = last_->get_prev();
    nb_elts_--;
    return temp;
}

void List::print(std::ostream& os) const
{
    auto raw = first_.get();
    for (size_t i = 0; i < nb_elts_; i++)
    {
        os << raw->get_val();
        if (i != nb_elts_ - 1)
            os << " ";
        raw = raw->get_next().get();
    }
}

size_t List::length() const
{
    return nb_elts_;
}