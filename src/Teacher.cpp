#include "Teacher.h"
Teacher::Teacher(std::string name, int age,
                 std::string employeeID, double salary)
    : Person(name, age),
      employeeID(employeeID),
      salary(salary) {}
std::string Teacher::getInfo() const {
    return "Teacher: " + name;
}
double Teacher::getSalary() const {
    return salary;
}
