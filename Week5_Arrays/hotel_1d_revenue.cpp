/*
 * Week 5 - Task 1: Hotel Management System (1D Array - Weekly Revenue)
 * Course: OOP 1 (C++)
 *
 * The hotel records its total revenue for each day of the week (7 days).
 * This program uses a 1D array revenue[7] to store daily revenues and
 * computes the total weekly revenue and the average daily revenue.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int DAYS = 7;
    double revenue[DAYS];
    double totalRevenue = 0.0;
    double averageRevenue = 0.0;

    // Days of the week for friendly prompting
    string dayNames[DAYS] = {
        "Monday", "Tuesday", "Wednesday", "Thursday",
        "Friday", "Saturday", "Sunday"
    };

    cout << "=== Hotel Weekly Revenue Tracker ===" << endl;

    // Input the revenue for each day
    for (int i = 0; i < DAYS; i++) {
        cout << "Enter revenue for " << dayNames[i] << " (KSh): ";
        cin >> revenue[i];
        totalRevenue += revenue[i];
    }

    // Calculate the average daily revenue
    averageRevenue = totalRevenue / DAYS;

    // Display results
    cout << endl;
    cout << "============================================" << endl;
    cout << "         WEEKLY REVENUE REPORT              " << endl;
    cout << "============================================" << endl;
    for (int i = 0; i < DAYS; i++) {
        cout << fixed << setprecision(2);
        cout << left << setw(15) << dayNames[i] << ": KSh " << revenue[i] << endl;
    }
    cout << "--------------------------------------------" << endl;
    cout << left << setw(15) << "Total Revenue" << ": KSh " << totalRevenue << endl;
    cout << left << setw(15) << "Average/Day" << ": KSh " << averageRevenue << endl;
    cout << "============================================" << endl;

    return 0;
}
