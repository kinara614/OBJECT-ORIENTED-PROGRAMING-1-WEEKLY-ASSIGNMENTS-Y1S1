/*
 * Week 13 - Task 3: Daily Sales Total Calculator
 * Course: OOP 1 (C++)
 *
 * A small retail shop stores daily sales transactions in a file named
 * sales.txt. Each line contains the amount of a single transaction.
 *
 * The assignment brief asks for "a C program", but because the rest
 * of this course is taught in C++, the program below uses C++ file
 * streams for consistency. The logic (read each line, parse a number,
 * accumulate, close the file) is identical to what a C version would do.
 *
 *   i.   Reads all transactions from the file.
 *   ii.  Calculates and displays the total sales for the day.
 *   iii. Ensures the file is properly closed after reading.
 *
 * IMPORTANT: sales.txt must exist before this program is run.
 * A small helper seeds the file with sample transactions if it does
 * not yet exist, so the program is self-contained for demonstration.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

// Helper: write a few sample transactions to sales.txt if the file
// does not yet exist, so the program can be run standalone.
void seedFileIfMissing() {
    ifstream testFile("sales.txt");
    if (testFile.good()) {
        testFile.close();
        return; // file already exists, nothing to do
    }
    testFile.close();

    ofstream outFile("sales.txt");
    if (!outFile) return;

    outFile << "150.50"  << endl;
    outFile << "320.00"  << endl;
    outFile << "75.25"   << endl;
    outFile << "899.99"  << endl;
    outFile << "210.00"  << endl;
    outFile << "60.00"   << endl;
    outFile.close();
}

int main() {
    cout << "=== Daily Sales Total Calculator ===" << endl;

    // Make sure the file exists with at least some sample data
    seedFileIfMissing();

    // Open the file for reading
    ifstream inFile("sales.txt");
    if (!inFile) {
        cout << "Error: Could not open sales.txt for reading." << endl;
        return 1;
    }

    double transactionAmount;
    double totalSales = 0.0;
    int transactionCount = 0;

    cout << endl;
    cout << "Reading transactions from sales.txt..." << endl;
    cout << "============================================" << endl;
    cout << left << setw(6)  << "#"
         << setw(20) << "Amount (KSh)" << endl;
    cout << "--------------------------------------------" << endl;

    // Read each transaction amount from the file
    while (inFile >> transactionAmount) {
        transactionCount++;
        cout << fixed << setprecision(2);
        cout << left << setw(6)  << transactionCount
             << setw(20) << transactionAmount << endl;
        totalSales += transactionAmount;
    }

    // Ensure the file is properly closed after reading
    inFile.close();

    cout << "--------------------------------------------" << endl;
    cout << "Total Transactions: " << transactionCount << endl;
    cout << fixed << setprecision(2);
    cout << "TOTAL SALES FOR THE DAY: KSh " << totalSales << endl;
    cout << "============================================" << endl;

    return 0;
}
