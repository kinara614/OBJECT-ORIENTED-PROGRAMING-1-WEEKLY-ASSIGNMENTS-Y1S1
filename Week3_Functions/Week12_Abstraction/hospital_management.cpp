/*
 * Week 12 - Task 1: Hospital Management System (Abstraction)
 * Course: OOP 1 (C++)
 *
 * A hospital wants a system to manage different types of medical staff.
 * Abstraction hides implementation details while exposing only essential
 * operations.
 *
 * - Abstract base class MedicalStaff with a pure virtual function
 *   calculateSalary() that each derived class implements differently.
 * - Doctor salary = basic salary + allowance
 * - Nurse salary  = basic salary + overtime pay
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Abstract base class
class MedicalStaff {
protected:
    string staffName;
    string staffID;

public:
    // Non-virtual function: common to all medical staff
    void displayDetails() {
        cout << "Staff Name: " << staffName << endl;
        cout << "Staff ID: " << staffID << endl;
    }

    // Pure virtual function: must be implemented by each derived class
    virtual double calculateSalary() = 0;

    // Virtual destructor (good practice when using base class pointers)
    virtual ~MedicalStaff() {}
};

// Derived class: Doctor
class Doctor : public MedicalStaff {
private:
    double basicSalary;
    double allowance;

public:
    Doctor(string name, string id, double salary, double allow) {
        staffName = name;
        staffID = id;
        basicSalary = salary;
        allowance = allow;
    }

    // Implement the pure virtual function
    double calculateSalary() override {
        return basicSalary + allowance;
    }
};

// Derived class: Nurse
class Nurse : public MedicalStaff {
private:
    double basicSalary;
    double overtimePay;

public:
    Nurse(string name, string id, double salary, double overtime) {
        staffName = name;
        staffID = id;
        basicSalary = salary;
        overtimePay = overtime;
    }

    // Implement the pure virtual function
    double calculateSalary() override {
        return basicSalary + overtimePay;
    }
};

int main() {
    cout << "=== Hospital Management System ===" << endl;

    // Create objects of both derived classes
    Doctor doctor("Dr. Kamau", "DOC-001", 200000.0, 50000.0);
    Nurse nurse("Nurse Aisha", "NUR-101", 80000.0, 15000.0);

    // Use a base class pointer to demonstrate runtime behavior
    MedicalStaff* staffPtr;

    cout << endl;
    cout << "============================================" << endl;
    cout << "             DOCTOR DETAILS                 " << endl;
    cout << "============================================" << endl;
    staffPtr = &doctor;
    staffPtr->displayDetails();
    cout << fixed << setprecision(2);
    cout << "Salary (Basic + Allowance): KSh "
         << staffPtr->calculateSalary() << endl;
    cout << "============================================" << endl;

    cout << endl;
    cout << "============================================" << endl;
    cout << "             NURSE DETAILS                  " << endl;
    cout << "============================================" << endl;
    staffPtr = &nurse;
    staffPtr->displayDetails();
    cout << fixed << setprecision(2);
    cout << "Salary (Basic + Overtime Pay): KSh "
         << staffPtr->calculateSalary() << endl;
    cout << "============================================" << endl;

    cout << endl;
    cout << "Abstraction demonstrated: each staff type implements "
         << "calculateSalary() differently." << endl;

    return 0;
}
