/*
 * Week 4 - Task 2: Savings Withdrawal System (while loop)
 * Course: OOP 1 (C++)
 *
 * A mobile money agent wants a system that allows customers to withdraw
 * money repeatedly until the balance is insufficient or becomes zero.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Declare variables for balance and withdrawal amount
    double accountBalance;
    double withdrawalAmount;

    // Prompt the user to enter the starting balance
    cout << "=== Mobile Money Withdrawal System ===" << endl;
    cout << "Enter Initial Account Balance (KSh): ";
    cin >> accountBalance;

    cout << fixed << setprecision(2);
    cout << "Your current balance is: KSh " << accountBalance << endl;
    cout << endl;

    // Use a while loop to allow repeated withdrawals while balance is sufficient
    while (accountBalance > 0) {
        cout << "Enter Withdrawal Amount (or an amount greater than the "
             << "balance to stop): KSh ";
        cin >> withdrawalAmount;

        // Stop if the withdrawal amount exceeds the balance
        if (withdrawalAmount > accountBalance) {
            cout << "Withdrawal amount (KSh " << withdrawalAmount
                 << ") is greater than your balance (KSh "
                 << accountBalance << ")." << endl;
            cout << "Transaction cancelled. Exiting system." << endl;
            break;
        }

        // Deduct the amount from the balance
        accountBalance = accountBalance - withdrawalAmount;

        // Display the remaining balance
        cout << "Withdrawal of KSh " << withdrawalAmount << " successful." << endl;
        cout << "Remaining Balance: KSh " << accountBalance << endl;
        cout << endl;

        // Stop if the balance becomes zero
        if (accountBalance == 0) {
            cout << "Your balance is now zero. Exiting system." << endl;
            break;
        }
    }

    cout << endl;
    cout << "=== Final Account Balance: KSh " << accountBalance << " ===" << endl;

    return 0;
}
