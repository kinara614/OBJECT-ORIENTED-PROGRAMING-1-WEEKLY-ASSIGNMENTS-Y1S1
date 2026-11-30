/*
 * Week 2 - Task 3: Simple Calculator (switch statement)
 * Course: OOP 1 (C++)
 *
 * A small electronics shop in Ruiru wants a simple calculator system
 * for sales assistants. The program uses a switch statement to perform
 * the selected arithmetic operation and handles division by zero.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    // Declare variables for the two numbers and the operator
    double number1, number2, result;
    char op;

    // Prompt the user to enter values
    cout << "=== Simple Calculator ===" << endl;
    cout << "Enter First Number: ";
    cin >> number1;

    cout << "Enter an Operator (+, -, *, /): ";
    cin >> op;

    cout << "Enter Second Number: ";
    cin >> number2;

    // Use a switch statement to perform the selected operation
    switch (op) {
        case '+':
            result = number1 + number2;
            cout << "Result = " << number1 << " + " << number2
                 << " = " << result << endl;
            break;
        case '-':
            result = number1 - number2;
            cout << "Result = " << number1 << " - " << number2
                 << " = " << result << endl;
            break;
        case '*':
            result = number1 * number2;
            cout << "Result = " << number1 << " * " << number2
                 << " = " << result << endl;
            break;
        case '/':
            // Handle division by zero
            if (number2 == 0) {
                cout << "Error: Division by zero is not allowed." << endl;
            } else {
                result = number1 / number2;
                cout << "Result = " << number1 << " / " << number2
                     << " = " << result << endl;
            }
            break;
        default:
            cout << "Error: Invalid operator '" << op << "'." << endl;
            cout << "Please use one of: +, -, *, /" << endl;
            break;
    }

    return 0;
}
