#include "Student.h"
#include <iostream>

using namespace std;

Person::Person(string n)
{
    name = n;
}

Student::Student(int r, string n, float m) : Person(n)
{
    rollNo = r;
    marks = m;
}

int Student::getRollNo()
{
    return rollNo;
}

string Student::getName()
{
    return name;
}

float Student::getMarks()
{
    return marks;
}

char Student::getGrade()
{
    if (marks >= 90)
        return 'A';
    else if (marks >= 75)
        return 'B';
    else if (marks >= 60)
        return 'C';
    else if (marks >= 40)
        return 'D';
    else
        return 'F';
}

void Student::display()
{
    cout << "\nRoll No: " << rollNo;
    cout << "\nName: " << name;
    cout << "\nMarks: " << marks;
    cout << "\nGrade: " << getGrade() << endl;
}