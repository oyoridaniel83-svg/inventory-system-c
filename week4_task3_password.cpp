#include <iostream>
using namespace std;

int main() {
    string correctUser = "admin";
    string correctPass = "1234";
    string username, password;

    do {
        cout << "Enter Username: ";
        cin >> username;
        cout << "Enter Password: ";
        cin >> password;

        if (username == correctUser && password == correctPass) {
            cout << "Access Granted" << endl;
        } else {
            cout << "Incorrect credentials, try again" << endl;
        }

    } while (username != correctUser || password != correctPass);

    return 0;
}