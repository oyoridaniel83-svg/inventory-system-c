#include <iostream>
using namespace std;

int findLargest(int a, int b, int c) {
    int largest = a;
    if (b > largest) {
        largest = b;
    }
    if (c > largest) {
        largest = c;
    }
    return largest;
}

int main() {
    int x, y, z;
    cout << "Enter 3 Numbers: ";
    cin >> x >> y >> z;

    int result = findLargest(x, y, z);
    cout << "Largest Number: " << result << endl;

    return 0;
}