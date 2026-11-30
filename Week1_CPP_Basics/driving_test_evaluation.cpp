/*
 * Week 1 - Task 2: Driving Test Result Evaluation System
 * Course: OOP 1 (C++)
 *
 * Rocky Driving School wants a program to record learner driver marks
 * and automatically determine whether the learner has passed or failed.
 * A student passes if the average score is 50 or above.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    // Declare variables to store student details and marks
    string studentName;
    double theoryMarks;
    double practicalMarks;
    double averageScore;

    // Prompt the user to enter the required details
    cout << "=== Rocky Driving School - Test Evaluation ===" << endl;
    cout << "Enter Student Name: ";
    getline(cin, studentName);

    cout << "Enter Theory Test Marks: ";
    cin >> theoryMarks;

    cout << "Enter Practical Test Marks: ";
    cin >> practicalMarks;

    // Calculate the average score
    averageScore = (theoryMarks + practicalMarks) / 2.0;

    // Determine pass or fail
    string result;
    if (averageScore >= 50) {
        result = "PASSED";
    } else {
        result = "FAILED";
    }

    // Display the results
    cout << endl;
    cout << "============================================" << endl;
    cout << "      ROCKY DRIVING SCHOOL - RESULT         " << endl;
    cout << "============================================" << endl;
    cout << left << setw(25) << "Student Name:" << studentName << endl;
    cout << fixed << setprecision(2);
    cout << left << setw(25) << "Theory Marks:" << theoryMarks << endl;
    cout << left << setw(25) << "Practical Marks:" << practicalMarks << endl;
    cout << left << setw(25) << "Average Score:" << averageScore << endl;
    cout << left << setw(25) << "Result:" << result << endl;
    cout << "============================================" << endl;

    return 0;
}
