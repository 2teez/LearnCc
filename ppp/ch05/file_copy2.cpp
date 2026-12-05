// file_copy.cpp

// A complete C++ Program
import std;
#include <stdexcept>

void check_filename(std::string&);
std::string get_filename(const std::string&);

int main()
{

    std::string input_filename = get_filename("Enter a filename to copy: ");
    check_filename(input_filename);

    std::ifstream input_file{input_filename};
    if (!input_file)
    {
        throw std::runtime_error{"Invalid filename: " + input_filename};
    }

    std::string output_filename = get_filename("Enter a filename to copy to: ");
    check_filename(output_filename);

    std::ofstream out_file{output_filename};
    if (!out_file)
    {
        throw std::runtime_error{"Can't open filename: " + output_filename};
    }
    std::string line;
    while (std::getline(input_file, line))
    {
        out_file << line << '\n';
    }

    return 0;
}

std::string get_filename(const std::string& msg)
{
    std::cout << msg;
    std::string filename;
    std::cin >> filename;
    return filename;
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
