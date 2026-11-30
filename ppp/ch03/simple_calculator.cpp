// simple_calculator.cpp

// A complete C++ Program
import std;

#include "../lib/expected.hpp"

int main(int argc, char** argv)
{

    int lval = 0;
    int rval = 0;
    std::cout << "Start Simple Calculator:\n";
    std::cin >> lval;
    if (!std::cin)
    {
        error("no first operand");
    }
    for (char op; std::cin >> op;)
    {
        if (op != 'x')
        {
            std::cin >> rval;
        }
        if (!std::cin)
        {
            error("no second operand");
        }
        switch (op)
        {
        case '+':
            lval += rval;
            break;
        case '-':
            lval -= rval;
            break;
        case '*':
            lval *= rval;
            break;
        case '/':
            lval /= rval;
            break;
        default:
            std::cout << "Result: " << lval << '\n';
            return 0;
        }
    }

    error("bad expression");

    return 0;
}
