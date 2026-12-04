// rational_main.cpp

#include "rational.hpp"
// A complete C++ Program
import std;

int main(int argc, char** argv)
{

    Rational rat1{8, 3}, rat2{6, 2};
    std::cout << rat1 << '\n' << (rat1 == rat2) << '\n' << (rat1 + rat2) << '\n';

    return 0;
}
