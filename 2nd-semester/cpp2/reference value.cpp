#include <iostream>
using namespace std;

void changeValue(int &refParam) {
    refParam = 20;  // modifies original variable
}

int main() {
    int x = 10;
    changeValue(x);
    cout << x;  // Output: 20
    return 0;
}

