#include <iostream>
#include <vector>
#include <fstream>

#include "Student.h"
#include "GraduateStudent.h"

using namespace std;

int main()
{
    vector<Student*> students;

    students.push_back(
        new Student(1,"Vishal",92));

    students.push_back(
        new GraduateStudent(2,"Rahul",78));

    students.push_back(
        new Student(3,"Aman",65));

    ofstream fout("students.txt");

    for(auto s : students)
    {
        s->display();
        fout << s->saveData() << endl;
    }

    fout.close();

    cout << "\nData saved to students.txt\n";

    for(auto s : students)
        delete s;

    return 0;
}