#include <iostream>
using namespace std;

int main() {
    double marks[5];
    double sum = 0, average;
    double highest, lowest;

    // Input marks
    for (int i = 0; i < 5; i++) {
        cout << "Enter Marks for Student " << i + 1 << ": ";
        cin >> marks[i];
        sum = sum + marks[i];
    }

    average = sum / 5;
    highest = marks[0];
    lowest = marks[0];

    // Find highest and lowest
    for (int i = 1; i < 5; i++) {
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    cout << "\n------ REPORT ------" << endl;
    cout << "Total: " << sum << endl;
    cout << "Average: " << average << endl;
    cout << "Highest: " << highest << endl;
    cout << "Lowest: " << lowest << endl;

    return 0;
}