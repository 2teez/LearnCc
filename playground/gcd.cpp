// gcd.cpp

// A complete C++ Program
import std;

static int gcd(int first_number, int second_number)
{
    auto a = first_number, b = second_number;
    while (b > 0)
    {
        auto tmp = a;
        a = b;
        b = tmp % a;
    }
    return a;
}

int main(int argc, char** argv)
{

    std::cout << gcd(17, 6) << '\n';

    return 0;
}
