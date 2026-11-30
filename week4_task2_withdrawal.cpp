#include <iostream>
using namespace std;

int main() {
    double balance, withdraw;

    cout << "Enter Account Balance: ";
    cin >> balance;

    // while loop - inaendelea kama balance > 0
    while (balance > 0) {
        cout << "\nEnter Withdrawal Amount: ";
        cin >> withdraw;

        // Stop kama withdraw > balance
        if (withdraw > balance) {
            cout << "Insufficient balance! Cannot withdraw." << endl;
            break;
        }

        balance = balance - withdraw;
        cout << "Remaining Balance: " << balance << endl;

        if (balance == 0) {
            cout << "Balance is now zero. Transaction ended." << endl;
            break;
        }
    }

    return 0;
}