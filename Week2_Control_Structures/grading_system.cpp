/*
 * Week 2 - Task 1: Grading System (if-else ladder)
 * Course: OOP 1 (C++)
 *
 * A secondary school wants a program that automatically assigns grades
 * based on students' exam marks using an if-else ladder.
 *
 * Grading criteria:
 *   70 - 100  -> A
 *   60 - 69   -> B
 *   50 - 59   -> C
 *   40 - 49   -> D
 *   Below 40  -> E
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    // Declare variables to store student name and marks
    string studentName;
    double examMarks;
    char grade;

    // Prompt the user to enter the required details
    cout << "=== Student Grading System ===" << endl;
    cout << "Enter Student Name: ";
    getline(cin, studentName);

    cout << "Enter Exam Marks (0 - 100): ";
    cin >> examMarks;

    // Validate input range
    if (examMarks < 0 || examMarks > 100) {
        cout << "Error: Marks must be between 0 and 100." << endl;
        return 1;
    }

    // Use an if-else ladder to assign grades
    if (examMarks >= 70 && examMarks <= 100) {
        grade = 'A';
    } else if (examMarks >= 60 && examMarks <= 69) {
        grade = 'B';
    } else if (examMarks >= 50 && examMarks <= 59) {
        grade = 'C';
    } else if (examMarks >= 40 && examMarks <= 49) {
        grade = 'D';
    } else {
        grade = 'E';
    }

    // Display the student name, marks, and grade
    cout << endl;
    cout << "============================================" << endl;
    cout << "             GRADING REPORT                 " << endl;
    cout << "============================================" << endl;
    cout << left << setw(20) << "Student Name:" << studentName << endl;
    cout << fixed << setprecision(2);
    cout << left << setw(20) << "Exam Marks:" << examMarks << endl;
    cout << left << setw(20) << "Grade:" << grade << endl;
    cout << "============================================" << endl;

    return 0;
}
