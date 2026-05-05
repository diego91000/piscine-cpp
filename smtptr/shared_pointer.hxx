#pragma once
#include <iterator>
#include <memory_resource>

#include "shared_pointer.hh"

template <typename T>
SharedPointer<T>::SharedPointer(element_type* p)
    : data_{ p }
{
    if (!p)
        count_ = nullptr;
    else
        count_ = new long(1);
}

template <typename T>
SharedPointer<T>::SharedPointer(SharedPointer&& p)
    : data_{ p.data_ }
    , count_{ p.count_ }
{
    p.data_ = nullptr;
    p.count_ = nullptr;
}

template <typename T>
SharedPointer<T>::~SharedPointer()
{
    if (count_)
    {
        (*count_)--;
        if (count_ == 0)
        {
            delete data_;
            delete count_;
        }
    }
}

template <typename T>
SharedPointer<T>::SharedPointer(const SharedPointer<element_type>& other)
    : data_{ other.data_ }
    , count_{ other.count_ }
{
    (*count_)++;
}

template <typename T>
void SharedPointer<T>::reset(element_type* p)
{
    if (count_)
    {
        (*count_)--;
        if (*count_ == 0)
        {
            delete data_;
            delete count_;
        }
        data_ = p;
        count_ = new long(1);
    }
}

template <typename T>
SharedPointer<T>&
SharedPointer<T>::operator=(const SharedPointer<element_type>& other)
{
    if (count_)
    {
        (*count_)--;
        if (*count_ == 0)
        {
            delete data_;
            delete count_;
        }
    }
    data_ = other.data_;
    count_ = other.count_;
    (*count_)++;
    return *this;
}

template <typename T>
T& SharedPointer<T>::operator*() const
{
    return *data_;
}

template <typename T>
T* SharedPointer<T>::operator->() const
{
    return data_;
}

template <typename T>
long SharedPointer<T>::use_count() const
{
    if (!count_)
        return 0;
    return *count_;
}

template <typename T>
template <typename U>

bool SharedPointer<T>::operator==(const SharedPointer<U>& rhs) const
{
    if (data_ == rhs.get())
        return true;
    return false;
}

template <typename T>
template <typename U>
bool SharedPointer<T>::operator!=(const SharedPointer<U>& rhs) const
{
    if (data_ == rhs.get())
        return false;
    return true;
}

template <typename T>
bool SharedPointer<T>::operator==(const element_type* p) const
{
    return data_ == p;
}

template <typename T>
bool SharedPointer<T>::operator!=(const element_type* p) const
{
    return data_ != p;
}

template <typename T>
SharedPointer<T>& SharedPointer<T>::operator=(SharedPointer&& other) noexcept
{
    if (count_)
    {
        (*count_)--;
        if (*count_ == 0)
        {
            delete data_;
            delete count_;
        }
    }
    data_ = other.data_;
    count_ = other.count_;

    other.data_ = nullptr;
    other.count_ = nullptr;
    return *this;
}

template <typename T>
SharedPointer<T>::operator bool() const
{
    if (data_)
        return true;
    return false;
}

template <typename T>
template <typename U>
bool SharedPointer<T>::is_a() const
{
    if (dynamic_cast<U*>(data_))
        return true;
    return false;
}