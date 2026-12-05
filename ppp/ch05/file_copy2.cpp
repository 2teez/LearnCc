// file_copy.cpp

// A complete C++ Program
import std;
#include <stdexcept>

void check_filename(std::string&);

int main()
{

    std::println("Enter filename to be read: ");
    std::string input_filename;
    std::cin >> input_filename;
    check_filename(input_filename);

    std::ifstream input_file{input_filename};
    if (!input_file)
    {
        throw std::runtime_error{"Invalid filename."};
    }

    std::cout << "Enter a filename to copy to: ";
    std::string output_filename;
    std::cin >> output_filename;
    check_filename(output_filename);
    std::ofstream out_file{output_filename};

    std::string line;
    while (std::getline(input_file, line))
    {
        out_file << line << '\n';
    }

    return 0;
}

void check_filename(std::string& filename)
{
    while (filename == "")
    {
        std::println("File name is empty.");
        std::println("Enter filename to be read: ");
        std::cin >> filename;
    }
    return;
}
