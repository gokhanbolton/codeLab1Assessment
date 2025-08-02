#include <iostream>
#include <string>
using namespace std;

// Function to check if number is even or odd
string checkEven(int number) {
    if (number % 2 == 0) {
        return "The provided number is even";
    } else {
        return "The provided number is odd";
    }
}

int main() {
    int userNumber;

    // Ask user for input
    cout << "Enter a number: ";
    cin >> userNumber;

    // Call the function and store the returned message
    string result = checkEven(userNumber);

    // Output the message
    cout << result << endl;

    return 0;
}