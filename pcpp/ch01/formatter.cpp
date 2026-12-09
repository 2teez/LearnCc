// formatter.cpp

// A complete C++ Program
#include <format>
import std;

namespace person
{
struct Person
{
    std::string name{"John"};
    int age{0};

    Person() = default;
    Person(std::string_view _name, int _age) : name{_name}, age{_age}
    {
    }
    friend std::ostream& operator<<(std::ostream&, const Person&);
};

std::ostream& operator<<(std::ostream& os, const Person& person)
{
    return os << person.name << ", " << person.age << '\n';
}
} // namespace person

template <>
struct std::formatter<person::Person> : std::formatter<std::string>
{
    auto format(const person::Person& p, std::format_context& ctx) const
    {
        return std::formatter<std::string>::format(std::format("{}, {}", p.name, p.age), ctx);
    }
};

int main(int argc, char** argv)
{

    person::Person person{"java", 45};
    std::println("{}", person);

    std::cout << person << '\n';

    return 0;
}
