// file_copy.cpp

// A complete C++ Program
#include <fstream>
import std;
#include <stdexcept>

void check_filename(const std::string&, std::string&);
std::string get_filename(const std::string&);
void check_file(const std::ios&);

int main()
{

    std::string input_filename = get_filename("Enter a filename to copy: ");
    check_filename("Invalid filename.\nEnter a valid filename.\n", input_filename);

    std::ifstream input_file{input_filename};
    check_file(input_file);

    std::string output_filename = get_filename("Enter a filename to copy to: ");
    check_filename("Invalid filename.\nEnter a valid filename.\n", output_filename);

    // check the name of the input_file and output_file
    if (input_filename == output_filename)
    {
        throw std::runtime_error{"Can't overwrite the files."};
    }

    std::ofstream output_file{output_filename};
    check_file(output_file);

    std::string line;
    while (std::getline(input_file, line))
    {
        output_file << line << '\n';
    }

    if (!output_file)
    {
        throw std::runtime_error{"Error writing to output file."};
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

void check_filename(const std::string& msg, std::string& filename)
{
    while (filename.empty())
    {
        std::cout << msg;
        std::cin >> filename;
    }
    return;
}

void check_file(const std::ios& fs)
{
    if (!fs)
    {
        throw std::runtime_error{"Can't open filename: "};
    }
}
