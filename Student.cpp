#include "Student.h"
#include <iostream>

Student::Student(int id, std::string name, double marks)
{
    this->id = id;
    this->name = name;
    this->marks = marks;
}

char Student::calculateGrade()
{
    if(marks >= 90) return 'A';
    if(marks >= 75) return 'B';
    if(marks >= 60) return 'C';
    return 'D';
}

void Student::display()
{
    std::cout << id << " "
              << name << " "
              << marks << " "
              << calculateGrade()
              << std::endl;
}

std::string Student::saveData()
{
    return std::to_string(id) + "," +
           name + "," +
           std::to_string(marks);
}