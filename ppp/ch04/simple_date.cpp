// simple_date.cpp

// A complete C++ Program
import std;

class Date
{
  public:
    Date(int year, int month, int day);
    void add_day(int day);

  private:
    int year, month, day;
};

int main(int argc, char** argv)
{

    std::string hello{"Hello, World!"};
    std::cout << hello << std::endl;

    return 0;
}
