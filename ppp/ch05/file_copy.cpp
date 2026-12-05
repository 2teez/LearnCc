// file_copy.cpp

// A complete C++ Program
import std;
#include <stdexcept>

int main(int argc, char** argv)
{

    std::println("Enter filename to be read: ");
    std::string input_filename;
    std::cin >> input_filename;
    while (input_filename == "")
    {
        std::println("File name is empty.");
        std::println("Enter filename to be read: ");
        std::cin >> input_filename;
    }

    std::ifstream input_file{input_filename};
    if (!input_file)
    {
        throw std::runtime_error{"Invalid filename."};
    }

    std::string line;
    while (std::getline(input_file, line))
        std::cout << line << '\n';

    return 0;
}
