// operation.cpp

// A complete C++ Program
#include <cstdlib>
import std;

int main()
{

    std::string operation;
    double operand_1;
    double operand_2;
    while (true)
    {
        while (true)
        {
            std::cout << "Enter an operation, follow by two operands: + 121 56\n";
            std::cin >> operation >> operand_1 >> operand_2;

            if (operation == "+")
            {
                std::cout << operand_1 + operand_2 << "\n";
            }
            else if (operation == "plus")
            {
                std::cout << operand_1 + operand_2 << "\n";
            }
            else if (operation == "*")
            {
                std::cout << operand_1 * operand_2 << "\n";
            }
            else if (operation == "mul")
            {
                std::cout << operand_1 * operand_2 << "\n";
            }
            else if (operation == "-")
            {
                std::cout << operand_1 - operand_2 << "\n";
            }
            else if (operation == "minus")
            {
                std::cout << operand_1 - operand_2 << "\n";
            }
            else if (operation == "/")
            {
                if (operand_2 == 0)
                {
                    std::cerr << "can't divide by zero.\n";
                    break;
                }
                std::cout << operand_1 / operand_2 << "\n";
            }
            else if (operation == "div")
            {
                if (operand_2 == 0)
                {
                    std::cerr << "can't divide by zero.\n";
                    break;
                }
                std::cout << operand_1 / operand_2 << "\n";
            }
            else
            {
                std::cout << "Operation is not recognized.\n";
                break;
            }
        }
    }
    return 0;
}
