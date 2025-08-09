#include <iostream>   // For input and output
using namespace std;

int main() {
    double num1, num2;    // To store the two input numbers
    char operation;       // To store the operation (+, -, *, /)

    // Ask the user to enter two numbers
    cout << "Enter the first number: ";
    cin >> num1;

    cout << "Enter the second number: ";
    cin >> num2;

    // Ask the user to choose an operation
    cout << "Enter the operation (+, -, *, /): ";
    cin >> operation;

    // Perform the chosen operation
    switch(operation) {
        case '+':
            cout << "Result: " << num1 + num2 << endl;
            break;
        case '-':
            cout << "Result: " << num1 - num2 << endl;
            break;
        case '*':
            cout << "Result: " << num1 * num2 << endl;
            break;
        case '/':
            // Check if the second number is zero to avoid division by zero
            if (num2 != 0)
                cout << "Result: " << num1 / num2 << endl;
            else
                cout << "Error: Division by zero is not allowed!" << endl;
            break;
        default:
            // Handle invalid operation input
            cout << "Error: Invalid operation selected." << endl;
    }

    return 0;
}
