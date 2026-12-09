// practice_string.cpp

// A complete C++ Program
import std;

#include <compare>

std::string get_string(std::string_view);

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
    return 0;
}
std::string get_string(std::string_view msg)
{
    std::print("{}", msg);
    std::string line;
    std::getline(std::cin, line);
    return line;
}
