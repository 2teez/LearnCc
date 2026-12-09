// practice_string.cpp

// A complete C++ Program
#include <cstddef>
import std;

#include <compare>

std::string get_string(std::string_view);
auto prt_string_in_int(std::string_view) -> void;

int main(int argc, char** argv)
{

    std::string first_input{get_string("Enter a string: ")};
    std::string second_input{get_string("Enter a string: ")};

    auto compared = first_input <=> second_input;
    if (std::is_gt(compared))
    {
        std::println("{} > {}", first_input, second_input);
    }
    else if (std::is_lt(compared))
    {
        std::println("{} > {}", second_input, first_input);
    }
    else
    {
        std::println("{} == {}", first_input, second_input);
    }

    prt_string_in_int(first_input);
    prt_string_in_int(second_input);
    return 0;
}

auto prt_string_in_int(std::string_view str) -> void
{
    for (auto const& s : str)
    {
        std::print("{}: {}, ", s, static_cast<int>(s));
    }
    std::cout << '\n';
}

std::string get_string(std::string_view msg)
{
    std::print("{}", msg);
    std::string line;
    std::getline(std::cin, line);
    return line;
}
