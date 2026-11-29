// prime_finder.cpp

// A complete C++ Program
import std;

bool is_prime_number(int);
std::vector<int> prime_numbers(int, int);
bool is_divisible(int, int);
void print_primes(const std::vector<int>&, const int);

int main()
{

    std::vector<int> primes = prime_numbers(2, 100);
    for (auto prime : primes)
    {
        std::cout << prime << ' ';
    }
    std::cout << '\n';

    int number_of_prime_numbers = 1;
    int last_number = 100;
    int first_prime_number = 2;
    int counter = 0;

    std::cout << "Enter the number of prime numbers to find? ";
    std::cin >> number_of_prime_numbers;

    auto prime_nums = prime_numbers(first_prime_number, number_of_prime_numbers * last_number);

    while (counter < number_of_prime_numbers)
    {
        std::cout << prime_nums[counter] << " ";
        ++counter;
    }

    std::cout << '\n';
    return 0;
}

void print_primes(const std::vector<int>& primes, const int arrange)
{

    for (auto nums : primes)
    {
        std::cout << nums << " ";
        if (counter % arrange == 0)
        {
            std::cout << std::endl;
        }
    }
}

std::vector<int> prime_numbers(int start, int stop)
{
    std::vector<int> primes;
    for (auto num = start; num <= stop; ++num)
    {
        if (is_prime_number(num))
        {
            primes.push_back(num);
        }
    }
    return primes;
}

bool is_prime_number(int number)
{
    for (auto num = 2; num < number; ++num)
    {
        if (number % num == 0)
        {
            return false;
        }
    }
    return true;
}
