#include <iostream>
using namespace std;

int main() {
    const int correctPassword = 12345;  // The correct password
    int attempt;

    cout << "Enter the password to access the secure area: ";
    cin >> attempt;

    // Keep asking until the correct password is entered
    while (attempt != correctPassword) {
        cout << "Incorrect password. Try again: ";
        cin >> attempt;
    }

    // Correct password entered
    cout << "Welcome to the Secure Area!" << endl;

    return 0;
}