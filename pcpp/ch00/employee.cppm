// employee.cppm
export module employee;

import std;

namespace HR
{
export class Employee
{
  public:
    Employee();
    Employee(const std::string&, const std::string&);
    ~Employee();

    const std::string& firstname() const;
    const std::string& lastname() const;
    int employee_number() const;

    friend std::ostream& operator<<(std::ostream&, const Employee&);

  private:
    int _employee_number;
    std::string _first_name;
    std::string _last_name;
};
} // namespace HR
