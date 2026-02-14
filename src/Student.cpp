#include "Student.h"
Student::Student(std::string name, int age,
                 std::string studentID, double gpa)
    : Person(name, age),
      studentID(studentID),
      gpa(gpa) {}
std::string Student::getInfo() const {
    return "Student: " + name;
}
double Student::getGPA() const {
    return gpa;
}
