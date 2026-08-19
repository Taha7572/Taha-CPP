#include <iostream>
#include <fstream>
#include <string>
using namespace std;

const string FILE_NAME = "users.txt";

bool usernameExists(const string& username) {
    ifstream file(FILE_NAME);
    string u, p;
    while (file >> u >> p)
        if (u == username) return true;
    return false;
}

void registerUser() {
    string username, password;
    cout << "Username: ";
    cin >> username;
    cout << "Password: ";
    cin >> password;

    if (usernameExists(username)) {
        cout << "Username already exists.\n";
        return;
    }

    ofstream file(FILE_NAME, ios::app);
    file << username << ' ' << password << '\n';
    cout << "Registration successful.\n";
}

void loginUser() {
    string username, password, u, p;
    cout << "Username: ";
    cin >> username;
    cout << "Password: ";
    cin >> password;

    ifstream file(FILE_NAME);
    while (file >> u >> p) {
        if (u == username && p == password) {
            cout << "Login successful. Welcome, " << username << "!\n";
            return;
        }
    }
    cout << "Invalid username or password.\n";
}

int main() {
    int choice;
    do {
        cout << "\n=== Login and Registration System ===\n";
        cout << "1. Register\n2. Login\n0. Exit\nChoose: ";
        cin >> choice;

        switch (choice) {
            case 1: registerUser(); break;
            case 2: loginUser(); break;
            case 0: cout << "Goodbye.\n"; break;
            default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);

    return 0;
}
