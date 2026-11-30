#include <iostream>
using namespace std;

void checkEvenOdd(int num) {
    if (num % 2 == 0) {
        cout << num << " is EVEN" << endl;
    } else {
        cout << num << " is ODD" << endl;
    }
}

int main() {
    int num;
    cout << "Enter a Number: ";
    cin >> num;

    checkEvenOdd(num);

    return 0;
}