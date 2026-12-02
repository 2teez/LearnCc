// simple_date.cpp

// A complete C++ Program
#include <ostream>
import std;

class Date
{
  public:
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

  private:
    int year, month, day;
};

Date::Date(int year, int month, int day) : year{year}, month{month}, day{day}
{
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

int main(int argc, char** argv)
{

    Date birthday{2020, 3, 3};
    std::cout << birthday;
    birthday.add_day(5);
    std::cout << birthday;

    return 0;
}
