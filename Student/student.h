#ifndef STUDENT_H
#define STUDENT_H

#include <string>

/**
 * @brief Represents a student.
 *
 * Stores student details such as roll number,
 * name, and marks.
 */
class Student
{
private:
    int rollNo;
    std::string name;
    float marks;

public:
    /**
     * @brief Default constructor.
     *
     * Initializes student details.
     */
    Student();

    /**
     * @brief Accepts student details from console.
     */
    void input();

    /**
     * @brief Displays student details.
     */
    void display() const;

    /**
     * @brief Writes student details to a text file.
     *
     * @param out Output file stream.
     */
    void writeToFile(std::ostream& out) const;

    /**
     * @brief Reads student details from a text file.
     *
     * @param in Input file stream.
     */
    void readFromFile(std::istream& in);
};

#endif