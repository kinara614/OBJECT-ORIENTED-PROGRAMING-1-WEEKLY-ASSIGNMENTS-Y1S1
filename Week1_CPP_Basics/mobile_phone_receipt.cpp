/*
 * Week 1 - Task 1: Mobile Phone Sales Receipt System
 * Course: OOP 1 (C++)
 *
 * A mobile phone shop in Ruiru wants a program that captures phone sale
 * information and prints a customer receipt.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    // Declare variables to store sale details
    string customerName;
    string phoneModel;
    int quantityBought;
    double pricePerPhone;
    double totalSalesAmount;

    // Prompt the user to enter sale details
    cout << "=== Mobile Phone Sales Receipt System ===" << endl;
    cout << "Enter Customer Name: ";
    getline(cin, customerName);

    cout << "Enter Phone Model Purchased: ";
    getline(cin, phoneModel);

    cout << "Enter Quantity Bought: ";
    cin >> quantityBought;

    cout << "Enter Price Per Phone (KSh): ";
    cin >> pricePerPhone;

    // Calculate total sales amount
    totalSalesAmount = quantityBought * pricePerPhone;

    // Display a well-formatted receipt
    cout << endl;
    cout << "============================================" << endl;
    cout << "           MOBILE PHONE SHOP - RUIRU        " << endl;
    cout << "               SALES RECEIPT               " << endl;
    cout << "============================================" << endl;
    cout << left << setw(25) << "Customer Name:" << customerName << endl;
    cout << left << setw(25) << "Phone Model:" << phoneModel << endl;
    cout << left << setw(25) << "Quantity Bought:" << quantityBought << endl;
    cout << fixed << setprecision(2);
    cout << left << setw(25) << "Price Per Phone:" << "KSh " << pricePerPhone << endl;
    cout << left << setw(25) << "Total Sales Amount:" << "KSh " << totalSalesAmount << endl;
    cout << "============================================" << endl;
    cout << "         Thank you for shopping with us!    " << endl;
    cout << "============================================" << endl;

    return 0;
}
