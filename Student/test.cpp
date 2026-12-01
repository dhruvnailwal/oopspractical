
#include "student.h"
#include <iostream>
#include <fstream>
#include <vector>
#include <cassert>

using namespace std;

/**
 * @brief Tests the Student class.
 *
 * Accepts three student objects from console,
 * stores them in a vector, displays them,
 * writes them to a text file, and reads
 * them back one by one.
 *
 * @return 0 if the program executes successfully.
 */
int main()
{
    vector<Student> students;

    // Accept three student objects.
    for (int i = 0; i < 3; i++)
    {
        Student s;

        cout << "\nEnter details of Student "
             << i + 1 << endl;

        s.input();

        students.push_back(s);
    }

    // Display student objects from vector.
    cout << "\nStudent Details from Vector"
         << endl;

    for (int i = 0; i < 3; i++)
    {
        cout << "\nStudent " << i + 1 << endl;

        students[i].display();
    }

    // Write student objects to text file.
    ofstream out("Student.txt");

    assert(out.is_open());

    for (int i = 0; i < 3; i++)
    {
        students[i].writeToFile(out);
    }

    out.close();

    // Read student objects from text file.
    ifstream in("Student.txt");

    assert(in.is_open());

    cout << "\nStudent Details from File"
         << endl;

    for (int i = 0; i < 3; i++)
    {
        Student s;

        s.readFromFile(in);

        cout << "\nStudent " << i + 1 << endl;

        s.display();
    }

    in.close();

    cout << "\nAll operations completed!"
         << endl;

    return 0;
}