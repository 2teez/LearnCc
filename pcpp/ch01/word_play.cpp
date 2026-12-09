// word_play.cpp

// A complete C++ Program
#include <iomanip>
#include <string_view>
import std;

namespace cpp_tuple
{
struct Tuple
{
    Tuple(std::string_view, std::size_t);
    std::string name;
    std::size_t length{0};

    friend std::ostream& operator<<(std::ostream&, const Tuple&);
};

Tuple::Tuple(std::string_view data, std::size_t len) : name{data}, length{len}
{
}

std::ostream& operator<<(std::ostream& os, const Tuple& tuple)
{
    return os << std::format("{}, {}", tuple.name, tuple.length);
}
} // namespace cpp_tuple

using cpp_tuple::Tuple;

int main()
{

    // didn't use std::pair<...,...>
    // so that i can use a more descriptive name for public property
    // which is better that first and second on the pair
    // std::vector<std::pair<std::string, std::size_t>> container;
    std::vector<Tuple> n_container;
    std::string line;
    std::size_t col{0};
    std::cout << "Enter: ";
    while (std::cin >> line)
    {
        if (line == "*")
            break;
        auto line_length = line.length();
        col = std::max(col, line_length);
        n_container.push_back({line, line_length});
        std::cout << "Enter: ";
    }

    for (auto row = 0; row < n_container.size(); ++row)
    {
        const auto& data = n_container[row];
        if (row != 0 && row % 5 == 0)
        {
            std::cout << "|" << std::left << std::setw(col - data.length) << data.name;
            std::cout << "|\n";
        }
        else
        {
            std::cout << "|" << std::left << std::setw(col - data.length) << data.name;
        }
    }

    return 0;
}
