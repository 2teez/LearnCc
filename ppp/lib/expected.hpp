#ifndef __EXPECTED_HEADER__
#define __EXPECTED_HEADER__

#include <string>
#include <iostream>

template <typename F> void expect(F condition, const std::string& message)
{
    if (!condition())
    {
        std::cerr << message << '\n';
        std::exit(1);
    }
}

void error(const std::string&);

#endif
