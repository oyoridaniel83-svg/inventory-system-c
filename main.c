#include <iostream>
#include <string>
using namespace std;

// Global variables - ili functions zote zizitumie
string employeeName;
double basicSalary, overtimeHours, overtimePay, netSalary;
const double RATE_PER_HOUR = 500; // Rate per hour

// i. Get details
void getEmployeeDetails() {
    cout << "Enter Employee Name: ";
    cin >> employeeName;
    cout << "Enter Basic Salary: ";
    cin >> basicSalary;
    cout << "Enter Overtime Hours: ";
    cin >> overtimeHours;
}

// ii. Calculate Overtime Pay = Hours * Rate
void calculateOvertimePay() {
    overtimePay = overtimeHours * RATE_PER_HOUR;
}

// iii. Calculate Net Salary = Basic + Overtime
void calculateNetSalary() {
    netSalary = basicSalary + overtimePay;
}

// iv. Display Payslip
void displayPayslip() {
    cout << "\n===== PAYSLIP =====\n";
    cout << "Employee Name: " << employeeName << endl;
    cout << "Basic Salary: " << basicSalary << endl;
    cout << "Overtime Hours: " << overtimeHours << endl;
    cout << "Overtime Pay: " << overtimePay << endl;
    cout << "Net Salary: " << netSalary << endl;
    cout << "===================\n";
}

// v. Main - calls all functions in order
int main() {
    getEmployeeDetails();
    calculateOvertimePay();
    calculateNetSalary();
    displayPayslip();
    return 0;
}