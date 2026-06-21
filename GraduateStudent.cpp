#include "GraduateStudent.h"

GraduateStudent::GraduateStudent(
    int id,
    std::string name,
    double marks)
    : Student(id,name,marks)
{
}

char GraduateStudent::calculateGrade()
{
    if(marks >= 85) return 'A';
    if(marks >= 70) return 'B';
    if(marks >= 55) return 'C';
    return 'D';
}