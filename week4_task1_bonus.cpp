#include <iostream>
using namespace std;

int main() {
    string name;
    double basic, bonus, total;

    // for loop for 5 employees
    for (int i = 1; i <= 5; i++) {
        cout << "\n--- Employee " << i << " ---" << endl;
        cout << "Enter Employee Name: ";
        cin >> name;
        cout << "Enter Basic Salary: ";
        cin >> basic;

        bonus = 0.05 * basic;
        total = basic + bonus;

        cout << "------ REPORT ------" << endl;
        cout << "Name: " << name << endl;
        cout << "Basic Salary: " << basic << endl;
        cout << "Bonus: " << bonus << endl;
        cout << "Total Salary: " << total << endl;
        cout << "--------------------" << endl;
    }

    return 0;
}