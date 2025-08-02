#include <iostream>
#include <string>
#include <algorithm> // For transform function

using namespace std;

int main() {
    string answer;

    cout << "What is the capital of France? ";
    getline(cin, answer);

    // Convert the answer to lowercase to ignore case differences
    transform(answer.begin(), answer.end(), answer.begin(), ::tolower);

    if (answer == "paris") {
        cout << "Correct!" << endl;
    } else {
        cout << "Wrong!" << endl;
    }

    return 0;
}