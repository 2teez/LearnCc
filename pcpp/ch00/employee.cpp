// employee.cpp

module employee;
// A complete C++ Program
import std;

static int EmployeeNumber = 0;

namespace HR
{
Employee::Employee() = default;

Employee::Employee(const std::string& first_name, const std::string& last_name)
    : _employee_number{EmployeeNumber}, _first_name{first_name}, _last_name{last_name}
{
    // increase the employee for every employee recurited
    ++EmployeeNumber;
}

Employee::~Employee()
{
}

const std::string& Employee::firstname() const
{
    return _first_name;
}

const std::string& Employee::lastname() const
{
    return _last_name;
}

int Employee::employee_number() const
{
    return _employee_number;
}

std::ostream& operator<<(std::ostream& os, const Employee& e)
{
    // os << "Employee[Id: " << e.employee_number() << ", FirstName: " << e.firstname()
    //   << ", LastName: " << e.lastname() << "].\n";
    os << std::format("Employee: [ID: {}, FirstName: {}, LastName: {}]", e.employee_number(),
                      e.firstname(), e.lastname())
       << '\n';
    return os;
}

} // namespace HR
