// rational_main.cpp

#include "rational.hpp"
// A complete C++ Program
import std;

int main(int argc, char** argv)
{

    Rational rat1{8, -4}, rat2{6, 2};
    std::cout << rat1 << '\n'
              << (rat1 == rat2) << '\n'
              << (rat1 + rat2) << '\n'
              << Rational{3, 4}.to_double() << '\n'
              << rational::util::from_decimal((Rational{3, 4}).to_double()) << '\n';

    return 0;
}
