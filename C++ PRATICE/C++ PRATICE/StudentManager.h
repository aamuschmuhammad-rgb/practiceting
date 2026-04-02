#pragma once

#include <vector>
#include <memory>
#include <unordered_map>
#include "Student.h"

class StudentManager
{
private:
    std::vector<std::unique_ptr<Student>> students;
    std::unordered_map<int, Student*> studentMap;


public:
    void addStudent();
    void viewStudents();
    void searchStudent();
    void updateStudent();
    void deleteStudent();
    void sortByMarksDesc();
    void sortByMarksAsc();
    void sortByName();
    void filterByMarks(int minMarks);
};