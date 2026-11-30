/*
 * Week 11 - Task 1: Employee Data Protection System (Encapsulation)
 * Course: OOP 1 (C++)
 *
 * A company wants a system to store and manage employee details securely.
 * Sensitive data is protected from direct access using encapsulation
 * (private data members with public accessor methods).
 *
 * Formula:
 *   Net Salary = Basic Salary + (0.10 * Basic Salary)
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Class with private data members and public accessor methods
class Employee {
private:
    string employeeName;
    string employeeID;
    double basicSalary;

public:
    // Input and assign values to the private data members
    void setEmployeeDetails() {
        cout << "Enter Employee Name: ";
        getline(cin, employeeName);

        cout << "Enter Employee ID: ";
        getline(cin, employeeID);

        cout << "Enter Basic Salary (KSh): ";
        cin >> basicSalary;
        cin.ignore();
    }

    // Compute net salary after adding a 10% allowance
    double calculateSalary() {
        return basicSalary + (0.10 * basicSalary);
    }

    // Display employee information and net salary
    void displayEmployeeDetails() {
        double netSalary = calculateSalary();
        cout << endl;
        cout << "============================================" << endl;
        cout << "           EMPLOYEE DETAILS                 " << endl;
        cout << "============================================" << endl;
        cout << "Employee Name: " << employeeName << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << fixed << setprecision(2);
        cout << "Basic Salary: KSh " << basicSalary << endl;
        cout << "Allowance (10%): KSh " << (0.10 * basicSalary) << endl;
        cout << "Net Salary: KSh " << netSalary << endl;
        cout << "============================================" << endl;
    }
};

int main() {
    cout << "=== Employee Data Protection System ===" << endl;

    // Create an object of the Employee class
    Employee emp;

    // Set employee details via the public accessor method
    emp.setEmployeeDetails();

    // Display the employee details (the private members are accessed
    // only through the public method, demonstrating encapsulation)
    emp.displayEmployeeDetails();

    return 0;
}
