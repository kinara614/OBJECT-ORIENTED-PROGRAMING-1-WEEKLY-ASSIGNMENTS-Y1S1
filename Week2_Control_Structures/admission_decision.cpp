/*
 * Week 2 - Task 2: Admission Decision (Nested if)
 * Course: OOP 1 (C++)
 *
 * A college in Ruiru admits a student only if they meet BOTH academic
 * and age requirements. Age must be 18 or above AND score must be 50
 * or above for admission.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    // Declare variables to store student details
    string studentName;
    int age;
    double examScore;

    // Prompt the user to enter the required details
    cout << "=== College Admission Decision System ===" << endl;
    cout << "Enter Student Name: ";
    getline(cin, studentName);

    cout << "Enter Age: ";
    cin >> age;

    cout << "Enter Exam Score: ";
    cin >> examScore;

    // Use nested if statements to determine admission
    string decision;

    if (age >= 18) {
        // Age requirement met; now check score
        if (examScore >= 50) {
            decision = "Admitted";
        } else {
            decision = "Not Admitted: Low Score";
        }
    } else {
        decision = "Not Admitted: Underage";
    }

    // Display the admission decision clearly
    cout << endl;
    cout << "============================================" << endl;
    cout << "         ADMISSION DECISION REPORT          " << endl;
    cout << "============================================" << endl;
    cout << left << setw(20) << "Student Name:" << studentName << endl;
    cout << left << setw(20) << "Age:" << age << endl;
    cout << fixed << setprecision(2);
    cout << left << setw(20) << "Exam Score:" << examScore << endl;
    cout << left << setw(20) << "Decision:" << decision << endl;
    cout << "============================================" << endl;

    return 0;
}
