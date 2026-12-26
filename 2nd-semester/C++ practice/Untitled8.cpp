#include <iostream>
using namespace std;

// Base class
class Person {
public:
    string name;
    int age;

    void introduce() {
        cout << "Hello, my name is " << name << " and I am " << age << " years old." << endl;
    }
};

// Derived class
class Student : public Person {
public:
    string university;

    void showUniversity() {
        cout << "I study at " << university << "." << endl;
    }
};

int main() {
    // Create object of derived class
    Student s1;

    // Access base class members
    s1.name = "Fawadullah";
    s1.age = 22;

    // Access derived class members
    s1.university = "University of Peshawar";

    // Call functions
    s1.introduce();        // Function from base class
    s1.showUniversity();   // Function from derived class

    return 0;
}

