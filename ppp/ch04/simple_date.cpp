// simple_date.cpp

// A complete C++ Program
#include <ostream>
#include <stdexcept>
import std;

void error(const std::string&);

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

int main(int argc, char** argv)
{

    Date birthday{2020, 3, 3};
    std::cout << birthday;
    birthday.add_day(5);
    std::cout << birthday;
    //
    // using invalid date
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

void error(const std::string& err)
{
    throw std::runtime_error(err);
}
