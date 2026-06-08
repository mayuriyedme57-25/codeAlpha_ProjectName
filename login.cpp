#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string username, password;
    string loginUser, loginPass;

    // Registration
    cout << "===== Registration =====" << endl;
    cout << "Enter Username: ";
    cin >> username;
    cout << "Enter Password: ";
    cin >> password;

    ofstream file("users.txt");
    file << username << " " << password;
    file.close();

    cout << "\nRegistration Successful!" << endl;

    // Login
    cout << "\n===== Login =====" << endl;
    cout << "Enter Username: ";
    cin >> loginUser;
    cout << "Enter Password: ";
    cin >> loginPass;

    ifstream readFile("users.txt");
    string storedUser, storedPass;
    readFile >> storedUser >> storedPass;
    readFile.close();

    if (loginUser == storedUser && loginPass == storedPass) {
        cout << "\nLogin Successful!" << endl;
    } else {
        cout << "\nInvalid Username or Password!" << endl;
    }

    return 0;
}