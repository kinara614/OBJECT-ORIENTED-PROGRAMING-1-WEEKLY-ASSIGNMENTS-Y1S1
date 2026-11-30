/*
 * Week 11 - Task 2: Student Fee Security System (Encapsulation)
 * Course: OOP 1 (C++)
 *
 * A school wants a program to securely manage student fee information.
 * The system prevents direct access to sensitive fee data using
 * encapsulation. The fee balance is private and can only be modified
 * through the public member function makePayment().
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Class with private data members and public accessor methods
class Student {
private:
    string studentName;
    string admissionNumber;
    double feeBalance;

public:
    // Input student details
    void inputStudentData() {
        cout << "Enter Student Name: ";
        getline(cin, studentName);

        cout << "Enter Admission Number: ";
        getline(cin, admissionNumber);

        cout << "Enter Fee Balance (KSh): ";
        cin >> feeBalance;
        cin.ignore();
    }

    // Reduce the fee balance when a payment is made.
    // The fee balance cannot be accessed or modified directly from
    // outside the class; only this method can change it.
    void makePayment(double amount) {
        if (amount <= 0) {
            cout << "Invalid payment amount. Must be greater than zero." << endl;
            return;
        }
        if (amount > feeBalance) {
            cout << "Payment of KSh " << amount << " exceeds the fee balance of KSh "
                 << feeBalance << "." << endl;
            cout << "Adjusting fee balance to zero." << endl;
            feeBalance = 0;
        } else {
            feeBalance -= amount;
            cout << "Payment of KSh " << amount << " received successfully." << endl;
        }
    }

    // Show student details and remaining balance
    void displayStatus() {
        cout << endl;
        cout << "============================================" << endl;
        cout << "           STUDENT FEE STATUS               " << endl;
        cout << "============================================" << endl;
        cout << "Student Name: " << studentName << endl;
        cout << "Admission Number: " << admissionNumber << endl;
        cout << fixed << setprecision(2);
        cout << "Fee Balance: KSh " << feeBalance << endl;
        cout << "============================================" << endl;
    }
};

int main() {
    cout << "=== Student Fee Security System ===" << endl;

    // Create an object of the Student class
    Student student;

    // Input student details via the public method
    student.inputStudentData();

    // Display the initial status
    cout << endl << "-- Initial Fee Status --" << endl;
    student.displayStatus();

    // Process a fee payment. The fee balance is modified only through
    // this public method; it cannot be touched directly from main().
    double paymentAmount;
    cout << endl << "Enter Payment Amount (KSh): ";
    cin >> paymentAmount;
    student.makePayment(paymentAmount);

    // Display the updated status
    cout << endl << "-- Updated Fee Status --" << endl;
    student.displayStatus();

    return 0;
}
