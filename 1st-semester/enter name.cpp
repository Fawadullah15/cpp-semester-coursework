// C++ program to ask for user's name, age, and class
#include <iostream>
using namespace std;

int main() {
    string name;
    int age;
    string class_name;

    // Asking for user input
    cout << "Enter your name: ";
    getline(cin, name);
    cout << "Enter your age: ";
    cin >> age;
    cin.ignore(); // To ignore the newline character left by cin
    cout << "Enter your class: ";
    getline(cin, class_name);

    // Displaying the collected information
    cout << "\n--- User Information ---\n";
    cout << "Name: " << name << "\n";
    cout << "Age: " << age << "\n";
    cout << "Class: " << class_name << "\n";

    return 0;
}

