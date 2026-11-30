#include <iostream>
using namespace std;

int main() {
    int numbers[5] = {10, 20, 30, 40, 50};
    int search, found = 0;

    cout << "Numbers in Array: 10 20 30 40 50" << endl;
    cout << "Enter Number to Search: ";
    cin >> search;

    for (int i = 0; i < 5; i++) {
        if (numbers[i] == search) {
            cout << "Number " << search << " found at position " << i + 1 << endl;
            found = 1;
            break;
        }
    }

    if (found == 0) {
        cout << "Number " << search << " not found!" << endl;
    }

    return 0;
}