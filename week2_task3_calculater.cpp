#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    char op;

    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter operator (+ - * /): ";
    cin >> op;
    cout << "Enter second number: ";
    cin >> num2;

    cout << "\n------ RESULT ------" << endl;

    if (op == '+') {
        cout << num1 << " + " << num2 << " = " << num1 + num2 << endl;
    } else if (op == '-') {
        cout << num1 << " - " << num2 << " = " << num1 - num2 << endl;
    } else if (op == '*') {
        cout << num1 << " * " << num2 << " = " << num1 * num2 << endl;
    } else if (op == '/') {
        if (num2 != 0) {
            cout << num1 << " / " << num2 << " = " << num1 / num2 << endl;
        } else {
            cout << "Error: Cannot divide by zero!" << endl;
        }
    } else {
        cout << "Invalid operator!" << endl;
    }

    return 0;
}