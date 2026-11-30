/*
 * Week 3 - Task 1: Payroll System Using Functions
 * Course: OOP 1 (C++)
 *
 * A small manufacturing company wants to calculate employee salaries
 * in a structured way using functions. The program uses four
 * functions plus main, each responsible for one task.
 *
 * Formulae:
 *   Overtime Pay  = Overtime Hours * Rate Per Hour
 *   Net Salary    = Basic Salary + Overtime Pay
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Global constant for overtime rate per hour
const double OVERTIME_RATE = 350.0;

// Function to capture employee details (passed by reference)
void getEmployeeDetails(string &name, double &basicSalary, double &overtimeHours) {
    cout << "=== Employee Payroll System ===" << endl;
    cout << "Enter Employee Name: ";
    getline(cin, name);

    cout << "Enter Basic Salary (KSh): ";
    cin >> basicSalary;

    cout << "Enter Overtime Hours: ";
    cin >> overtimeHours;
}

// Function to calculate overtime pay
double calculateOvertimePay(double overtimeHours) {
    return overtimeHours * OVERTIME_RATE;
}

// Function to compute net salary
double calculateNetSalary(double basicSalary, double overtimePay) {
    return basicSalary + overtimePay;
}

// Function to print a well-formatted payslip
void displayPayslip(string name, double basicSalary, double overtimeHours,
                    double overtimePay, double netSalary) {
    cout << endl;
    cout << "============================================" << endl;
    cout << "              PAYSLIP                       " << endl;
    cout << "============================================" << endl;
    cout << left << setw(25) << "Employee Name:" << name << endl;
    cout << fixed << setprecision(2);
    cout << left << setw(25) << "Basic Salary:" << "KSh " << basicSalary << endl;
    cout << left << setw(25) << "Overtime Hours:" << overtimeHours << endl;
    cout << left << setw(25) << "Overtime Pay:" << "KSh " << overtimePay << endl;
    cout << left << setw(25) << "Net Salary:" << "KSh " << netSalary << endl;
    cout << "============================================" << endl;
}

int main() {
    // Declare variables to hold employee details
    string empName;
    double basicSalary = 0.0;
    double overtimeHours = 0.0;
    double overtimePay = 0.0;
    double netSalary = 0.0;

    // Call all functions in a logical sequence
    getEmployeeDetails(empName, basicSalary, overtimeHours);
    overtimePay = calculateOvertimePay(overtimeHours);
    netSalary = calculateNetSalary(basicSalary, overtimePay);
    displayPayslip(empName, basicSalary, overtimeHours, overtimePay, netSalary);

    return 0;
}
