#include <iostream>
#include <string>
using namespace std;

int main() {
    string studentName;
    int age;
    double score;

    // i. Input details
    cout << "Enter Student Name: ";
    getline(cin, studentName);
    cout << "Enter Age: ";
    cin >> age;
    cout << "Enter Exam Score: ";
    cin >> score;

    // ii. Nested if to decide admission
    cout << "\n------ ADMISSION RESULT ------" << endl;
    cout << "Student Name: " << studentName << endl;
    cout << "Age: " << age << endl;
    cout << "Score: " << score << endl;

    if (age >= 18) {
        // Age is OK, now check score
        if (score >= 50) {
            cout << "Decision: Admitted" << endl;
        } else {
            cout << "Decision: Not Admitted: Low Score" << endl;
        }
    } else {
        // Underage
        cout << "Decision: Not Admitted: Underage" << endl;
    }
    cout << "------------------------------" << endl;

    return 0;
}