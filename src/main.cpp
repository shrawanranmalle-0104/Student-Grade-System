#include <iostream>
#include <vector>
#include <fstream>
#include "Student.h"

using namespace std;

vector<Student> students;

void saveToFile()
{
    ofstream file("data/students.txt");

    for (auto s : students)
    {
        file << s.getRollNo() << " "
             << s.getName() << " "
             << s.getMarks() << endl;
    }

    file.close();
}

void loadFromFile()
{
    ifstream file("data/students.txt");

    int roll;
    string name;
    float marks;

    while (file >> roll >> name >> marks)
    {
        students.push_back(Student(roll, name, marks));
    }

    file.close();
}

void addStudent()
{
    int roll;
    string name;
    float marks;

    cout << "Enter Roll Number: ";
    cin >> roll;

    cout << "Enter Name: ";
    cin >> name;

    cout << "Enter Marks: ";
    cin >> marks;

    students.push_back(Student(roll, name, marks));

    cout << "Student Added Successfully!\n";
}

void displayStudents()
{
    if (students.empty())
    {
        cout << "No Records Found!\n";
        return;
    }

    for (auto s : students)
    {
        s.display();
        cout << "------------------\n";
    }
}

int main()
{
    loadFromFile();

    int choice;

    do
    {
        cout << "\n===== Student Grade System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Save Data\n";
        cout << "4. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addStudent();
            break;

        case 2:
            displayStudents();
            break;

        case 3:
            saveToFile();
            cout << "Data Saved!\n";
            break;

        case 4:
            saveToFile();
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}