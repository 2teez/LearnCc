#include "rational.hpp"
#include <iostream>
#include <stdexcept>
#include <numeric>

static int gcd(int first_number, int second_number)
{
    /*auto a = std::abs(first_number), b = std::abs(second_number);
    while (b > 0)
    {
        auto tmp = a;
        a = b;
        b = tmp % a;
    }
    return a;*/
    return std::gcd(first_number, second_number);
}

Rational::Rational() = default;

Rational::Rational(int numerator) : _numerator{numerator}
{
}

Rational::Rational(int numerator, int denominator)
    : _numerator{numerator}, _denominator{denominator}
{
    if (denominator == 0)
    {
        throw std::runtime_error{"can't divide by Zero."};
    }
    if (denominator < 0)
    {
        _numerator *= (-1);
        _denominator *= (-1);
    }

    auto divisor = gcd(_numerator, _denominator);
    if (divisor != 1)
    {
        _numerator /= divisor;
        _denominator /= divisor;
    }
}

int Rational::numerator() const
{
    return _numerator;
}
int Rational::denominator() const
{
    return _denominator;
}

Rational operator+(const Rational& rat1, const Rational& rat2)
{
    const int lnumerator =
        rat1.numerator() * rat2.denominator() + rat2.numerator() * rat1.denominator();
    const int ldenominator = rat1.denominator() * rat2.denominator();
    return Rational(lnumerator, ldenominator);
}

bool operator==(const Rational& rat1, const Rational& rat2)
{
    return rat1.numerator() == rat2.numerator() && rat1.denominator() == rat2.denominator();
}

bool operator!=(const Rational& rat1, const Rational& rat2)
{
    return !(rat1 == rat2);
}

std::ostream& operator<<(std::ostream& os, const Rational& r)
{

    os << "Rational(" << r.numerator() << '/' << r.denominator() << ")";
    return os;
}

double Rational::to_double() const
{
    return static_cast<double>(_numerator) / _denominator;
}

namespace rational::util
{
Rational from_decimal(double num)
{
    return Rational{static_cast<int>(std::round(num * 100)), 100};
}
} // namespace rational::util
