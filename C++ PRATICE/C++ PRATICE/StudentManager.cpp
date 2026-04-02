#include "StudentManager.h"
#include "Student.h"   // ✅ ADDED (use existing class)
#include <iostream>
#include <vector>
#include <memory>
#include <algorithm>
#include <unordered_map>

using namespace std;

// ❌ REMOVED duplicate Student class (this was causing your error)

// ------------------- Member Functions -------------------

void StudentManager::addStudent() {
    string name;
    int marks;
    int id;

    cout << "Enter Name: ";
    cin >> name;

    cout << "Enter Marks: ";
    cin >> marks;
    if (!cin || marks < 0 || marks > 100) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid marks (0-100 allowed)" << endl;
        return;
    }

    cout << "Enter ID: ";
    cin >> id;
    if (!cin) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid ID" << endl;
        return;
    }

    if (studentMap.find(id) != studentMap.end()) {
        cout << "ID already exists! Student not added." << endl;
        return;
    }

    auto student = make_unique<Student>(name, marks, id);
    studentMap[id] = student.get();
    students.push_back(move(student));

    cout << "Student Added Successfully\n";
}

void StudentManager::viewStudents() {
    if (students.empty()) {
        cout << "No Students Found\n";
        return;
    }

    sort(students.begin(), students.end(),
        [](const unique_ptr<Student>& a, const unique_ptr<Student>& b) {
            return a->marks > b->marks;
        });

    int passed = 0;
    cout << "Students List:\n";
    for (const auto& s : students) {
        cout << "ID: " << s->id
            << " | Name: " << s->name
            << " | Marks: " << s->marks << endl;
        if (s->marks >= 50) passed++;
    }

    cout << "Total Students Passed: " << passed << endl;
}

void StudentManager::searchStudent() {
    string name;
    cout << "Enter Name to Search: ";
    cin >> name;

    auto it = find_if(students.begin(), students.end(),
        [&](const unique_ptr<Student>& s) {
            return s->name == name;
        });

    if (it != students.end()) {
        cout << "Student Found:\n";
        cout << "ID: " << (*it)->id
            << " | Name: " << (*it)->name
            << " | Marks: " << (*it)->marks << endl;
    }
    else {
        cout << "Student Not Found\n";
    }
}

void StudentManager::deleteStudent() {
    int id;
    cout << "Enter ID to Delete: ";
    cin >> id;

    auto it = find_if(students.begin(), students.end(),
        [&](const unique_ptr<Student>& s) {
            return s->id == id;
        });

    if (it != students.end()) {
        studentMap.erase(id);
        students.erase(it);
        cout << "Student Deleted Successfully\n";
    }
    else {
        cout << "Student Not Found\n";
    }
    cout << "Are you sure? (y/n)"<<endl;
    char confirm;
    cin >> confirm;
    if (confirm == 'y' || confirm == 'Y')
    {
        
    }
    else
    {
        cout << "Cancelled\n";
    }
}

void StudentManager::updateStudent() {
    int id;
    cout << "Enter ID to Update: ";
    cin >> id;

    auto it = find_if(students.begin(), students.end(),
        [&](const unique_ptr<Student>& s) {
            return s->id == id;
        });

    if (it != students.end()) {
        string newName;
        int newMarks;
        cout << "Enter New Name: ";
        cin >> newName;
        cout << "Enter New Marks: ";
        cin >> newMarks;

        if (newMarks < 0 || newMarks > 100) {
            cout << "Marks must be between 0 and 100\n";
            return;
        }

        (*it)->name = newName;
        (*it)->marks = newMarks;
        cout << "Student Updated Successfully\n";
    }
    else {
        cout << "Student Not Found\n";
    }
}

void StudentManager::sortByMarksDesc()
{
    sort(students.begin(), students.end(),
        [](const unique_ptr<Student>& a, const unique_ptr<Student>& b)
        {
            return a->marks > b->marks;
        });
}

void StudentManager::sortByMarksAsc()
{
    sort(students.begin(), students.end(),
        [](const unique_ptr<Student>& a, const unique_ptr<Student>& b)
        {
            return a->marks < b->marks; // ✅ FIXED ONLY THIS LINE
        });
}

void StudentManager::sortByName()
{
    sort(students.begin(), students.end(),
        [](const unique_ptr<Student>& a, const unique_ptr<Student>& b)
        {
            return a->name < b->name; // ✅ FIXED (correct alphabetical)
        });
}

void StudentManager::filterByMarks(int minMarks)
{
    for (const auto& s : students)
    {
        if (s->marks >= minMarks)
        {
            cout << "ID: " << s->id
                << endl << "|| Name: " << s->name
                << endl << "|| Marks: " << s->marks << endl;
        }
    }
}