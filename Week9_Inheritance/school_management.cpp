/*
 * Week 9 - Task 1: School Management System (Inheritance)
 * Course: OOP 1 (C++)
 *
 * A school wants a system to manage different types of users. The
 * system uses inheritance to reduce repetition of code.
 *
 * Author: [VICTOR NDUNGU]
 */

#include <iostream>
#include <string>
using namespace std;

// Base class: Person
class Person {
protected:
    string name;
    int age;

public:
    void inputPerson() {
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Age: ";
        cin >> age;
        cin.ignore();
    }

    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Derived class: Student (inherits from Person)
class Student : public Person {
private:
    string admissionNumber;
    string studentClass;

public:
    void inputStudent() {
        // First input the inherited Person details
        inputPerson();

        // Then input the Student-specific details
        cout << "Enter Admission Number: ";
        getline(cin, admissionNumber);
        cout << "Enter Class: ";
        getline(cin, studentClass);
    }

    void displayStudent() {
        cout << endl;
        cout << "============================================" << endl;
        cout << "           STUDENT DETAILS REPORT           " << endl;
        cout << "============================================" << endl;
        // Display inherited details
        displayPerson();
        // Display Student-specific details
        cout << "Admission Number: " << admissionNumber << endl;
        cout << "Class: " << studentClass << endl;
        cout << "============================================" << endl;
    }
};

int main() {
    cout << "=== School Management System ===" << endl;

    // Create an object of the Student class
    Student student;

    // Input all details (inherited + derived)
    student.inputStudent();

    // Display all details
    student.displayStudent();

    return 0;
}
