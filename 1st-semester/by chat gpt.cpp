#include <iostream>
using namespace std;

int main() {
    int numbers[5], squares[5];
    int i = 0;
    
    // Taking input for the first five numbers using while loop
    while (i < 5) {
        cout << "Enter number " << (i + 1) << ": ";
        cin >> numbers[i];
        squares[i] = numbers[i] * numbers[i];
        i++;
    }
    
    // Display the results
    cout << "\nNumber - Square" << endl;
    i = 0;
    while (i < 5) {
        cout << numbers[i] << " - " << squares[i] << endl;
        i++;
    }
    
    return 0;
}
