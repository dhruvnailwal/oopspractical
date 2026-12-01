
#include "student.h"
#include <iostream>
#include <fstream>
#include <cassert>

using namespace std;

// Default constructor.
Student::Student()
{
    rollNo = 0;
    name = "";
    marks = 0;
}

// Accepts student details.
void Student::input()
{
    cout << "Enter roll number: ";
    cin >> rollNo;

    cin.ignore();

    cout << "Enter student name: ";
    getline(cin, name);

    cout << "Enter marks: ";
    cin >> marks;

    assert(rollNo > 0);
    assert(marks >= 0 && marks <= 100);
}

// Displays student details.
void Student::display() const
{
    cout << "Roll Number: " << rollNo << endl;
    cout << "Name: " << name << endl;
    cout << "Marks: " << marks << endl;
}

// Writes student details to file.
void Student::writeToFile(ostream& out) const
{
    out << rollNo << endl;
    out << name << endl;
    out << marks << endl;
}

// Reads student details from file.
void Student::readFromFile(istream& in)
{
    in >> rollNo;
    in.ignore();

    getline(in, name);

    in >> marks;
    in.ignore();
}
