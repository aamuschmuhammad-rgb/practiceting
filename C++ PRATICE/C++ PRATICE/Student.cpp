#include "Student.h"
#include <iostream>

using namespace std;

Student::Student(string n, int m, int i)
{
    name = n;
    marks = m;
    id = i;

    cout << "Constructor Called For " << name << endl;
}

Student::Student(const Student& other)
{
    name = other.name;
    marks = other.marks;
    id = other.id;

    cout << "Copy Constructor Called For " << name << endl;
}

Student::~Student()
{
    cout << "Destructor Called For " << name << endl;
}

Student& Student::operator=(const Student& other)
{
    if (this == &other)
        return *this;

    name = other.name;
    marks = other.marks;
    id = other.id;

    cout << "Assignment Operator Called For " << name << endl;

    return *this;
}