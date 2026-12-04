
#ifndef __RATIONAL__H__
#define __RATIONAL__H__
// include the structure of the header file

#include <ostream>

class Rational
{
  public:
    Rational();
    Rational(int);
    Rational(int, int);

    int numerator() const;
    int denominator() const;

    double to_double() const;

    friend Rational operator+(const Rational&, const Rational&);
    friend bool operator==(const Rational&, const Rational&);
    friend bool operator!=(const Rational&, const Rational&);

    friend std::ostream& operator<<(std::ostream&, const Rational&);

  private:
    int _numerator{1};
    int _denominator{1};
};

namespace rational::util
{
Rational from_decimal(double num);
}

#endif //__RATIONAL__H__
