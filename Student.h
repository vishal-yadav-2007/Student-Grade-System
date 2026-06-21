#ifndef STUDENT_H
#define STUDENT_H

#include <string>

class Student {
protected:
    int id;
    std::string name;
    double marks;

public:
    Student(int id, std::string name, double marks);

    virtual char calculateGrade();

    virtual void display();

    virtual std::string saveData();

    virtual ~Student() {}
};

#endif