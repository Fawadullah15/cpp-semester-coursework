#include <iostream>
using namespace std;

int main() {
    char choice;
    double F, C;

    cout << "Choose conversion: \n";
    cout << "Enter 'F' to convert Fahrenheit to Celsius\n";
    cout << "Enter 'C' to convert Celsius to Fahrenheit\n";
    cin >> choice;

    if (choice == 'F' || choice == 'f') {
        cout << "Enter temperature in Fahrenheit: ";
        cin >> F;
        C = (F - 32) * 5.0 / 9;  // Use floating-point division
        cout << "Temperature in Celsius: " << C << endl;
    } 
    else if (choice == 'C' || choice == 'c') {
        cout << "Enter temperature in Celsius: ";
        cin >> C;
        F = (C * 9.0 / 5) + 32;  // Use floating-point division
        cout << "Temperature in Fahrenheit: " << F << endl;
    } 
    else {
        cout << "Invalid choice. Please enter 'F' or 'C'.\n";
    }

    return 0;
}

