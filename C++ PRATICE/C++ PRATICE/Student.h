#pragma once
#include <string>

class Student
{
public:
    std::string name;
    int marks;
    int id;

    Student(std::string n, int m, int i);
    Student(const Student& other);
    ~Student();

    Student& operator=(const Student& other);
};