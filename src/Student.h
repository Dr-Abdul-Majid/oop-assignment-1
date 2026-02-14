#ifndef STUDENT_H
#define STUDENT_H
#include "Person.h"
class Student : public Person {
private:
    std::string studentID;
    double gpa;
public:
    Student(std::string name, int age,
            std::string studentID, double gpa);
    std::string getInfo() const override;
    double getGPA() const;
};
#endif
