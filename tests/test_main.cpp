#include <gtest/gtest.h>
#include "../src/Student.h"
#include "../src/Teacher.h"

TEST(StudentTest, GPAValue) {
    Student s("Ali", 20, "S123", 3.8);
    EXPECT_DOUBLE_EQ(s.getGPA(), 3.8);
}

TEST(TeacherTest, SalaryValue) {
    Teacher t("Ahmed", 45, "T456", 50000);
    EXPECT_DOUBLE_EQ(t.getSalary(), 50000);
}
