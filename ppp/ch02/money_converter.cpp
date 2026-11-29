// money_converter.cpp

// A complete C++ Program
import std;

void money_converter(const std::string, const double, const double);

int main()
{

    constexpr double yen_to_dollars = 0.0063;
    constexpr double kroner_to_dollars = 0.1;
    constexpr double pounds_to_dollars = 1.31;

    std::cout << "Convert yen (y), kroner (k) and pounds (p) to dollars.\n"
              << "Enter amount follow with the currency: ";
    char currency;
    double amount;
    std::cin >> amount >> currency;
    switch (currency)
    {
    case 'y':
        money_converter("yen", amount, yen_to_dollars);
        break;
    case 'k':
        money_converter("kroner", amount, kroner_to_dollars);
        break;
    case 'p':
        money_converter("pounds", amount, pounds_to_dollars);
        break;
    default:
        std::cerr << "Unknown money denominaton.\n";
        break;
    }

    return 0;
}

void money_converter(const std::string currency, const double amount, const double rate)
{
    std::cout << amount << " " + currency + " is " << amount * rate << " dollars\n";
}
