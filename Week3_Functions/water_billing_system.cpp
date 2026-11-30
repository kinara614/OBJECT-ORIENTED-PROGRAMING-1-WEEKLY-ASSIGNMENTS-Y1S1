/*
 * Week 3 - Task 2: Water Billing System Using Functions
 * Course: OOP 1 (C++)
 *
 * A water supply company wants to calculate monthly water bills using
 * modular programming (functions). A 10% discount is applied if the
 * customer consumes more than 100 units.
 *
 * Formulae:
 *   Water Bill    = Units Consumed * Rate Per Unit
 *   Discount      = 10% of bill, if units > 100
 *   Final Amount  = Bill - Discount
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Global constant for water rate per unit
const double RATE_PER_UNIT = 25.0;

// Function to capture customer details (passed by reference)
void getCustomerDetails(string &name, int &unitsConsumed) {
    cout << "=== Water Billing System ===" << endl;
    cout << "Enter Customer Name: ";
    getline(cin, name);

    cout << "Enter Units Consumed: ";
    cin >> unitsConsumed;
}

// Function to compute the water bill before discount
double calculateBill(int unitsConsumed) {
    return unitsConsumed * RATE_PER_UNIT;
}

// Function to apply a 10% discount if the customer uses more than 100 units.
// Returns the discount amount (0 if not eligible).
double applyDiscount(double bill, int unitsConsumed) {
    if (unitsConsumed > 100) {
        return bill * 0.10; // 10% discount
    } else {
        return 0.0;
    }
}

// Function to print a full bill
void displayBill(string name, int unitsConsumed, double totalBill,
                 double discount, double finalAmount) {
    cout << endl;
    cout << "============================================" << endl;
    cout << "            WATER BILL STATEMENT            " << endl;
    cout << "============================================" << endl;
    cout << left << setw(30) << "Customer Name:" << name << endl;
    cout << left << setw(30) << "Units Consumed:" << unitsConsumed << endl;
    cout << fixed << setprecision(2);
    cout << left << setw(30) << "Total Bill Before Discount:" << "KSh " << totalBill << endl;
    cout << left << setw(30) << "Discount:" << "KSh " << discount << endl;
    cout << left << setw(30) << "Final Amount Payable:" << "KSh " << finalAmount << endl;
    cout << "============================================" << endl;
}

int main() {
    // Declare variables to hold customer details
    string customerName;
    int units = 0;
    double bill = 0.0;
    double discount = 0.0;
    double finalAmount = 0.0;

    // Call all functions in a logical sequence
    getCustomerDetails(customerName, units);
    bill = calculateBill(units);
    discount = applyDiscount(bill, units);
    finalAmount = bill - discount;
    displayBill(customerName, units, bill, discount, finalAmount);

    return 0;
}
