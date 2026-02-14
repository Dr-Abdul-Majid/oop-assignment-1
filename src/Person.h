#ifndef PERSON_H
#define PERSON_H
#include <string>
class Person {
protected:
    std::string name;
    int age;
public:
    Person(std::string name, int age)
        : name(name), age(age) {}
    virtual ~Person() = default;
    virtual std::string getInfo() const = 0;
};
#endif
