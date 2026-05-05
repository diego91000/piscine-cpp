#pragma once

#include <concepts>
#include <iostream>
#include <vector>

/// Vector Scalaire
template <typename U, typename S>
concept Mul = requires(U a, S b) {
    { a * b } -> std::convertible_to<U>;
    { b * a } -> std::convertible_to<U>;
    { a *= b } -> std::convertible_to<U>;
};

template <typename T>
concept Summable = requires(T x) {
    { x + x } -> std::convertible_to<T>;
    { x += x } -> std::convertible_to<T>;
};

template <typename T>
class MyVector
{
public:
    MyVector() = default;

    MyVector(const std::vector<T>& v)
        : vec_{ v }
    {}
    // Multiplies all the element of the array by the scalar and return a new
    // MyVector
    template <typename U>
        requires(Mul<T, U>)
    MyVector<T> operator*(const U& scalar)
    {
        auto temp = MyVector(vec_);

        for (auto&& v : temp.vec_)
        {
            v *= scalar;
        }
        return temp;
    }

    // Multiplies all the element of the array by the scalar in place
    template <typename U>
        requires(Mul<T, U>)
    MyVector<T>& operator*=(const U& scalar)
    {
        for (auto&& v : vec_)
        {
            v *= scalar;
        }
        return *this;
    }

    // Sums all the element in the vector to the init value, and returns the
    // result
    T reduce(T init) const
        requires(Summable<T>)
    {
        for (auto&& v : vec_)
        {
            init += v;
        }
        return init;
    }

    template <typename U>
    friend std::ostream& operator<<(std::ostream& os, const MyVector<U>& vec);

private:
    std::vector<T> vec_;
};

#include "vector.hxx"
