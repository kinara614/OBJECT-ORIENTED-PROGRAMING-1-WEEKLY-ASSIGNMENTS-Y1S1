/*
 * Week 6 - Task 2: Student Fee Management System (Classes and Objects)
 * Course: OOP 1 (C++)
 *
 * A school wants to automate student fee processing using an
 * object-oriented C++ program.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Class representing a Student
class Student {
private:
    string studentName;
    string admissionNumber;
    double feeBalance;

public:
    // Input student details
    void inputStudent() {
        cout << "Enter Student Name: ";
        getline(cin, studentName);

        cout << "Enter Admission Number: ";
        getline(cin, admissionNumber);

        cout << "Enter Fee Balance (KSh): ";
        cin >> feeBalance;
        cin.ignore(); // clear newline left in buffer
    }

    // Reduce the fee balance when a payment is made
    void makePayment(double amount) {
        if (amount <= 0) {
            cout << "Invalid payment amount. Must be greater than zero." << endl;
            return;
        }

        if (amount > feeBalance) {
            cout << "Payment (KSh " << amount << ") exceeds the fee balance."
                 << endl;
            cout << "Adjusting balance to zero and giving change of KSh "
                 << (amount - feeBalance) << endl;
            feeBalance = 0;
        } else {
            feeBalance -= amount;
            cout << "Payment of KSh " << amount << " received successfully."
                 << endl;
        }
    }

    // Display student details and remaining balance
    void displayStatus() {
        cout << endl;
        cout << "============================================" << endl;
        cout << "             STUDENT FEE STATUS             " << endl;
        cout << "============================================" << endl;
        cout << "Student Name: " << studentName << endl;
        cout << "Admission Number: " << admissionNumber << endl;
        cout << fixed << setprecision(2);
        cout << "Fee Balance: KSh " << feeBalance << endl;
        cout << "============================================" << endl;
    }
};

int main() {
    cout << "=== Student Fee Management System ===" << endl;

    // Create an object of the Student class
    Student student;

    // Allow the user to input student details
    student.inputStudent();

    // Display the initial status
    cout << endl << "-- Initial Fee Status --" << endl;
    student.displayStatus();

    // Process a fee payment
    double paymentAmount;
    cout << endl << "Enter Payment Amount (KSh): ";
    cin >> paymentAmount;
    student.makePayment(paymentAmount);

    // Display the updated fee status
    cout << endl << "-- Updated Fee Status --" << endl;
    student.displayStatus();

    return 0;
}
