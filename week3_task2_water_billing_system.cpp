#include <iostream>
using namespace std;

// Global variables ili functions zote zizitumie
string customerName;
int units;
double rate = 50; // Rate per unit
double billBeforeDiscount, discount, finalAmount;

// i. Get details
void getCustomerDetails() {
    cout << "Enter Customer Name: ";
    cin >> customerName;
    cout << "Enter Units Consumed: ";
    cin >> units;
}

// ii. Calculate bill
void calculateBill() {
    billBeforeDiscount = units * rate;
}

// iii. Apply discount 10% if > 100 units
void applyDiscount() {
    if (units > 100) {
        discount = billBeforeDiscount * 0.10;
    } else {
        discount = 0;
    }
    finalAmount = billBeforeDiscount - discount;
}

// iv. Display bill
void displayBill() {
    cout << "\n------ WATER BILL ------" << endl;
    cout << "Customer Name: " << customerName << endl;
    cout << "Units Consumed: " << units << endl;
    cout << "Total Bill Before Discount: " << billBeforeDiscount << endl;
    cout << "Discount: " << discount << endl;
    cout << "Final Amount Payable: " << finalAmount << endl;
    cout << "------------------------" << endl;
}

// v. Main calls all functions
int main() {
    getCustomerDetails();
    calculateBill();
    applyDiscount();
    displayBill();
    return 0;
}