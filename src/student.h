#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Person
{
protected:
    string name;

public:
    Person(string n = "");
};

class Student : public Person
{
private:
    int rollNo;
    float marks;

public:
    Student(int r = 0, string n = "", float m = 0);

    int getRollNo();
    string getName();
    float getMarks();
    char getGrade();

    void display();
};

#endif