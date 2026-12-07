// employee_main.cpp

// A complete C++ Program
import std;
import employee;

using HR::Employee;

int main(int argc, char** argv)
{

    std::vector<Employee> employees{Employee{"Java", "Clojure"}, Employee{"Java", "Groovy"}};
    for (const auto& emp : employees)
        std::cout << emp;

    return 0;
}
