/*
 * Week 4 - Task 1: Employee Bonus System (for loop)
 * Course: OOP 1 (C++)
 *
 * A company wants to automate bonus calculation for 5 employees.
 *
 * Formulae:
 *   Bonus        = 0.05 * Basic Salary
 *   Total Salary = Basic Salary + Bonus
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    const int NUM_EMPLOYEES = 5;

    // Variables declared outside the loop so they can be reused
    string employeeName;
    double basicSalary;
    double bonus;
    double totalSalary;

    cout << "=== Employee Bonus System ===" << endl;
    cout << "Enter details for " << NUM_EMPLOYEES << " employees." << endl;
    cout << endl;

    // Use a for loop to input details for 5 employees
    for (int i = 1; i <= NUM_EMPLOYEES; i++) {
        cout << "--- Employee " << i << " ---" << endl;
        cout << "Enter Employee Name: ";
        getline(cin, employeeName);

        cout << "Enter Basic Salary (KSh): ";
        cin >> basicSalary;
        cin.ignore(); // clear the newline left in the buffer

        // Calculate bonus (5% of basic salary)
        bonus = 0.05 * basicSalary;

        // Calculate total salary
        totalSalary = basicSalary + bonus;

        // Display a report for each employee
        cout << endl;
        cout << "--------------------------------------------" << endl;
        cout << "              EMPLOYEE REPORT               " << endl;
        cout << "--------------------------------------------" << endl;
        cout << left << setw(20) << "Employee Name:" << employeeName << endl;
        cout << fixed << setprecision(2);
        cout << left << setw(20) << "Basic Salary:" << "KSh " << basicSalary << endl;
        cout << left << setw(20) << "Bonus (5%):" << "KSh " << bonus << endl;
        cout << left << setw(20) << "Total Salary:" << "KSh " << totalSalary << endl;
        cout << "--------------------------------------------" << endl;
        cout << endl;
    }

    return 0;
}
