#ifndef TEACHER_H
#define TEACHER_H
#include "Person.h"
class Teacher : public Person {
private:
    std::string employeeID;
    double salary;
public:
    Teacher(std::string name, int age,
            std::string employeeID, double salary);
    std::string getInfo() const override;
    double getSalary() const;
};
#endif
