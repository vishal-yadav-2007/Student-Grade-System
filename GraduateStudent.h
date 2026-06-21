#ifndef GRADUATESTUDENT_H
#define GRADUATESTUDENT_H

#include "Student.h"

class GraduateStudent : public Student
{
public:
    GraduateStudent(int id,
                    std::string name,
                    double marks);

    char calculateGrade() override;
};

#endif