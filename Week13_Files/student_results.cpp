/*
 * Week 13 - Task 2: Student Results Binary File Reader
 * Course: OOP 1 (C++)
 *
 * A university stores student examination results in a binary file
 * named results.dat. Each record contains a student's name,
 * registration number, and total marks.
 *
 * This program:
 *   i.   Defines a structure to hold the student information.
 *   ii.  Reads all student records from the binary file.
 *   iii. Displays the name and marks of each student on the screen.
 *
 * IMPORTANT: results.dat must exist before this program is run.
 * A small helper is included at the start of main() to seed the file
 * with a few sample records if it does not yet exist, so the program
 * is self-contained for demonstration.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

// Structure to hold a student record
struct StudentResult {
    char name[50];
    char regNumber[20];
    double totalMarks;
};

// Helper: write a few sample records to results.dat if the file
// does not yet exist, so the program can be run standalone.
void seedFileIfMissing() {
    ifstream testFile("results.dat", ios::binary);
    if (testFile.good()) {
        testFile.close();
        return; // file already exists, nothing to do
    }
    testFile.close();

    ofstream outFile("results.dat", ios::binary);
    if (!outFile) return;

    StudentResult samples[3] = {
        {"Alice Wanjiru",   "SCT-001-2024", 87.5},
        {"Brian Otieno",    "SCT-002-2024", 73.0},
        {"Cynthia Auma",    "SCT-003-2024", 91.5}
    };
    outFile.write(reinterpret_cast<char*>(samples), sizeof(samples));
    outFile.close();
}

int main() {
    cout << "=== Student Results (Binary File Reader) ===" << endl;

    // Make sure the binary file exists with at least some sample data
    seedFileIfMissing();

    // Open the binary file for reading
    ifstream inFile("results.dat", ios::binary);
    if (!inFile) {
        cout << "Error: Could not open results.dat for reading." << endl;
        return 1;
    }

    StudentResult student;
    int recordCount = 0;

    cout << endl;
    cout << "============================================" << endl;
    cout << "          STUDENT EXAMINATION RESULTS       " << endl;
    cout << "============================================" << endl;
    cout << left << setw(5)  << "#"
         << setw(25) << "Name"
         << setw(20) << "Reg Number"
         << setw(10) << "Marks" << endl;
    cout << "--------------------------------------------" << endl;

    // Read all student records one by one until end of file
    while (inFile.read(reinterpret_cast<char*>(&student), sizeof(student))) {
        recordCount++;
        cout << left << setw(5)  << recordCount
             << setw(25) << student.name
             << setw(20) << student.regNumber;
        cout << fixed << setprecision(2);
        cout << setw(10) << student.totalMarks << endl;
    }

    cout << "--------------------------------------------" << endl;
    cout << "Total records read: " << recordCount << endl;
    cout << "============================================" << endl;

    // Ensure the file is properly closed after reading
    inFile.close();

    return 0;
}
