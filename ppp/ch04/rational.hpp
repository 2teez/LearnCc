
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

    friend Rational operator+(const Rational&, const Rational&);
    friend bool operator==(const Rational&, const Rational&);
    friend bool operator!=(const Rational&, const Rational&);

    friend std::ostream& operator<<(std::ostream&, const Rational&);

  private:
    int _numerator{1};
    int _denominator{1};
};

#endif //__RATIONAL__H__
