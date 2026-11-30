// names_sorting.cpp

// A complete C++ Program
import std;
#include "../lib/expected.hpp"

void print_names(const std::vector<std::string>&);

int main()
{

    std::vector<std::string> names;
    std::string name;
    while (std::cin >> name)
    {
        names.push_back(name);
    }

    print_names(names);
    std::ranges::sort(names);
    print_names(names);

    return 0;
}

void print_names(const std::vector<std::string>& names)
// vector of names
// return void
{
    expect([&] { return !names.empty(); }, "empty vector, useless.");
    for (const auto& name : names)
    {
        std::cout << name << " ";
    }
    std::cout << std::endl;
}
