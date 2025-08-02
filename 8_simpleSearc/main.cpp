#include <iostream>
#include <string>
using namespace std;

int main() {
    // Define the array with names
    string names[] = {"Jake", "Zac", "Ian", "Ron", "Sam", "Dave"};
    string searchName = "Sam"; // Name to search for

    bool found = false;

    // Loop through the array to search for "Sam"
    for (int i = 0; i < 6; i++) {
        if (names[i] == searchName) {
            cout << searchName << " was found at index " << i << "." << endl;
            found = true;
            break; // Stop the loop after finding it
        }
    }

    if (!found) {
        cout << searchName << " was not found in the array." << endl;
    }

    return 0;
}
