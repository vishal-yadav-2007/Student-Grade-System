#include <cassert>
#include "Student.h"

int main()
{
    Student s1(1,"Test",95);

    assert(s1.calculateGrade()=='A');

    Student s2(2,"Test",70);

    assert(s2.calculateGrade()=='C');

    return 0;
}