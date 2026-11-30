#include <iostream>
using namespace std;

int main() {
    string name;
    double basic, overtimeHours, overtimeRate = 500;
    double gross, tax, net;
    char again = 'y';

    while (again == 'y' || again == 'Y') {
        cout << "\n--- PAYROLL ---" << endl;
        cout << "Enter Employee Name: ";
        cin >> name;
        cout << "Enter Basic Salary: ";
        cin >> basic;
        cout << "Enter Overtime Hours: ";
        cin >> overtimeHours;

        gross = basic + (overtimeHours * overtimeRate);
        tax = gross * 0.10; // 10% tax
        net = gross - tax;

        cout << "\n------ PAYSLIP ------" << endl;
        cout << "Name: " << name << endl;
        cout << "Gross Pay: " << gross << endl;
        cout << "Tax (10%): " << tax << endl;
        cout << "Net Pay: " << net << endl;
        cout << "---------------------" << endl;

        cout << "\nProcess another employee? (y/n): ";
        cin >> again;
    }

    cout << "\nPayroll done. Goodbye!" << endl;
    return 0;
}