#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    string hometown;
    int age;

    cout << "Enter your name: ";
    getline(cin, name);  // getting full names

    cout << "Enter your hometown: ";
    getline(cin, hometown);  // getting whole city names

    cout << "Enter your age: ";
    cin >> age;

    cout << "Name: " << name << endl
        << "Hometown: " << hometown << endl
        << "Age: " << age << endl;

    return 0;
}