/*
 * Week 10 - Task 1: Payment System (Function Overloading)
 * Course: OOP 1 (C++)
 *
 * A mobile money company wants a system that processes different types
 * of payments using a single function name. The system uses function
 * overloading (compile-time polymorphism) to handle different payment
 * methods.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Class with overloaded processPayment() functions
class Payment {
public:
    // Cash payment: takes only the amount
    void processPayment(int amount) {
        cout << endl;
        cout << "--- Cash Payment ---" << endl;
        cout << fixed << setprecision(2);
        cout << "Amount: KSh " << (double)amount << endl;
        cout << "Final Payment Amount: KSh " << (double)amount << endl;
        cout << "(No additional fees for cash payment)" << endl;
    }

    // Card payment: takes amount and transaction fee
    void processPayment(int amount, int transactionFee) {
        double finalAmount = amount + transactionFee;
        cout << endl;
        cout << "--- Card Payment ---" << endl;
        cout << fixed << setprecision(2);
        cout << "Amount: KSh " << (double)amount << endl;
        cout << "Transaction Fee: KSh " << (double)transactionFee << endl;
        cout << "Final Payment Amount: KSh " << finalAmount << endl;
    }

    // Mobile payment: takes amount, fee, and discount
    void processPayment(int amount, int fee, int discount) {
        double finalAmount = amount + fee - discount;
        cout << endl;
        cout << "--- Mobile Payment ---" << endl;
        cout << fixed << setprecision(2);
        cout << "Amount: KSh " << (double)amount << endl;
        cout << "Transaction Fee: KSh " << (double)fee << endl;
        cout << "Discount: KSh " << (double)discount << endl;
        cout << "Final Payment Amount: KSh " << finalAmount << endl;
    }
};

int main() {
    cout << "=== Mobile Money Payment System ===" << endl;

    // Create an object of the Payment class
    Payment payment;

    // Demonstrate all three types of payments.
    // The compiler picks the correct function based on the number
    // and types of arguments (compile-time polymorphism).
    payment.processPayment(5000);                  // cash
    payment.processPayment(5000, 100);             // card
    payment.processPayment(5000, 100, 50);         // mobile

    cout << endl;
    cout << "============================================" << endl;
    cout << "All payments processed successfully." << endl;
    cout << "============================================" << endl;

    return 0;
}
