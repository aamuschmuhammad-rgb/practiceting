#include <iostream>
#include "StudentManager.h"
#include <Windows.h>

using namespace std;

int main()
{
    cout << "==========Student Management System==========" << endl;
    Sleep(5000);
    StudentManager manager;

    system("cls");
    int choice;

    while (true)
    {
        cout << "\n1. Add Student\n";
        cout << "2. View Students\n";
        cout << "3. Search Student\n";
        cout << "4. Delete Student\n";
        cout << "5. Update Student\n";
        cout << "6. Sort Student\n";
        cout << "7. Filter Student\n";
        cout << "8. Exit\n";
        cout << "Enter Choice: ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            manager.addStudent();
            break;

        case 2:
            manager.viewStudents();
            break;

        case 3:
            manager.searchStudent();
            break;

        case 4:
            manager.deleteStudent();
            break;

        case 5:
            manager.updateStudent();
            break;

        case 6:
            cout << "Exiting Program...\n";
            return 0;

        case 7:
            int sortChoice;
            cout << "1. Marks High - Low\n2.Marks Low - High\n3. Name\n";
            cin >> sortChoice;
            switch (sortChoice)
            {
            case 1:manager.sortByMarksDesc(); break;
            case 2:manager.sortByMarksAsc(); break;
            case 3:manager.sortByName(); break;
            }
           

        case 8:
            int minMarks;
            cout << "Enter Minimum Marks: ";
            cin >> minMarks;
            manager.filterByMarks(minMarks);
           

        case 9:
            cout << "Saving Data...\n";
            cout << "BYE NIGGA";
            return 0;

        default:
            cout << "Invalid Choice\n";
        }
    }
}