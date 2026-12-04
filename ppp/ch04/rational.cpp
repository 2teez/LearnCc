#include "rational.hpp"
#include <iostream>
#include <stdexcept>

static int gcd(int first_number, int second_number)
{
    auto a = first_number, b = second_number;
    while (b > 0)
    {
        auto tmp = a;
        a = b;
        b = tmp % a;
    }
    return a;
}

Rational::Rational()
{
}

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
    auto nume = r.numerator();
    auto deno = r.denominator();
    auto divisor = gcd(nume, deno);
    if (divisor != 1)
    {
        nume /= divisor;
        deno /= divisor;
    }
    os << "Rational(" << nume << '/' << deno << ")";
    return os;
}
