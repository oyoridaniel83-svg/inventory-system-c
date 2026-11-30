#include <iostream>
using namespace std;

// Function Declaration
double calculateArea(double length, double width) {
    return length * width;
}

int main() {
    double length, width, area;

    cout << "Enter Length: ";
    cin >> length;
    cout << "Enter Width: ";
    cin >> width;

    area = calculateArea(length, width);

    cout << "Area of Rectangle: " << area << endl;

    return 0;
}