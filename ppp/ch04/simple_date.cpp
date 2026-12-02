// simple_date.cpp

// A complete C++ Program
#include <ostream>
#include <stdexcept>
import std;

enum class Day
{
    monday = 1,
    tuesday,
    wednesday,
    thursday,
    friday,
    saturday,
    sunday
};

enum class Month
{
    jan = 1,
    feb,
    mar,
    apr,
    may,
    jun,
    jul,
    aug,
    sep,
    oct,
    nov,
    dec
};

Month int_to_month(int);

inline int to_int(Month m)
{
    return static_cast<int>(m);
}

Month operator++(Month& m)
{
    m = m == (Month::dec) ? Month::jan : Month{to_int(m) + 1};
    return m;
}

std::ostream& operator<<(std::ostream& os, Month& m)
{
    std::vector<std::string> months{"",    "jan", "feb", "mar", "apr", "may", "jun",
                                    "jul", "aug", "sep", "oct", "nov", "dec"};
    return os << months[to_int(m)];
}

class Date
{
  public:
    class Invalid
    {
    };
    Date(int year, int month, int day);
    void add_day(int day);
    int get_day()
    {
        return day;
    }
    int get_month()
    {
        return month;
    }
    int get_year()
    {
        return year;
    }

    friend std::ostream& operator<<(std::ostream& os, Date& d);
    bool is_invalid();

  private:
    int year, month, day;
};

Date::Date(int year, int month, int day) : year{year}, month{month}, day{day}
{
    if (is_invalid())
    {
        throw Invalid{};
    }
}

void Date::add_day(int day)
{
    this->day += day;
    return;
}

std::ostream& operator<<(std::ostream& os, Date& d)
{
    os << d.get_year() << '/' << d.get_month() << '/' << d.get_day() << '\n';
    return os;
}

bool Date::is_invalid()
{
    return month < 0 || month > 11;
}

void error(const std::string&);

int main(int argc, char** argv)
{

    Date birthday{2020, 3, 3};
    std::cout << birthday;
    birthday.add_day(5);
    std::cout << birthday;
    //
    Month jan{Month::jan};
    std::cout << jan << " , " << to_int(jan) << "\n";
    // using invalid date
    ++jan;
    std::cout << jan << '\n';
    try
    {
        Date bad_birthday{2011, -3, 21};
        std::cout << bad_birthday;
    }
    catch (Date::Invalid di)
    {
        error("Invalid Date");
    }

    return 0;
}

Month int_to_month(int x)
{
    if (x < to_int(Month::jan) || x > to_int(Month::dec))
    {
        error("bad month");
    }
    return Month{x};
}

void error(const std::string& err)
{
    throw std::runtime_error(err);
}
