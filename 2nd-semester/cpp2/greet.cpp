#include<iostream>
using namespace std;

void greet(string name); // function declaration with parameter

int main(){
    greet("Fawadullah"); // function call with argument
    greet("Sara");
    return 0;
}

void greet(string name){ // function definition
    cout << "Assalamualaikum, " << name << "!" << endl;
}

