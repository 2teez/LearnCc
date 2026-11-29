// alphabelt_looper.cpp

// A complete C++ Program
import std;

int main(int argc, char** argv)
{

    char alphabelt = 'a';
    while (alphabelt <= 'z')
    {
        std::cout << alphabelt << " is " << static_cast<int>(alphabelt) << '\n';
        ++alphabelt;
    }

    // using a for-loop
    for (char chars = 'A'; chars <= 'Z'; ++chars)
    {
        std::cout << chars << " is " << static_cast<int>(chars) << '\n';
    }

    return 0;
}
