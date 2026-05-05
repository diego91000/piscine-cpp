#include "vector.hh"

#include "state_saver.hh"

Vector::Vector(double x, double y)
    : x_(x)
    , y_(y)
{}

double Vector::get_x() const
{
    return x_;
}

double Vector::get_y() const
{
    return y_;
}

// x_1 * x_2 + y_1 * y_2
double operator*(const Vector& lhs, const Vector& rhs)
{
    return lhs.get_x() * rhs.get_x() + lhs.get_y() * rhs.get_y();
}
Vector operator*(double scalar, const Vector& rhs)
{
    Vector cpy = Vector(rhs.x_, rhs.y_);
    cpy.x_ = cpy.x_ * scalar;
    cpy.y_ = cpy.y_ * scalar;
    return cpy;
}
Vector operator*(const Vector& lhs, double scalar)
{
    Vector cpy = Vector(lhs.x_, lhs.y_);
    cpy.x_ = cpy.x_ * scalar;
    cpy.y_ = cpy.y_ * scalar;
    return cpy;
}
Vector& Vector::operator*=(double scalar)
{
    x_ = x_ * scalar;
    y_ = y_ * scalar;
    return *this;
}

Vector& Vector::operator+=(const Vector& rhs)
{
    x_ = x_ + rhs.get_x();
    y_ = y_ + rhs.get_y();
    return *this;
}
Vector operator+(const Vector& lhs, const Vector& rhs)
{
    Vector cpy = Vector(lhs.x_, lhs.y_);
    cpy.x_ = cpy.x_ + rhs.get_x();
    cpy.y_ = cpy.y_ + rhs.get_y();
    return cpy;
}

Vector& Vector::operator-=(const Vector& rhs)
{
    x_ = x_ - rhs.get_x();
    y_ = y_ - rhs.get_y();
    return *this;
}
Vector operator-(const Vector& lhs, const Vector& rhs)
{
    Vector cpy = Vector(lhs.x_, lhs.y_);
    cpy.x_ = cpy.x_ - rhs.get_x();
    cpy.y_ = cpy.y_ - rhs.get_y();
    return cpy;
}

FormatNumericalData Vector::format_numerical_data_{ "[", "]", 12, true, true };

std::ostream& operator<<(std::ostream& os, const Vector& vec)
{
    // static FormatNumericalData::prefix = "[";
    StateSaver saver(os);
    Vector::format_numerical_data_.formatOs(os);

    os << Vector::format_numerical_data_.prefix << " " << vec.get_x() << " , "
       << vec.get_y() << " " << Vector::format_numerical_data_.suffix;
    return os;
}