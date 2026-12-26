#include <iostream>
using namespace std;

class student {
    string name;
    int age;

public:
    void setdata(string n, int a) {
        name = n;
        age = a;
    }
    void displaydata() {
        cout << "NAME:" << name << ", AGE:" << age << endl;
    }
};

int main() {
    student s1;
    s1.setdata("Fawad", 21);
    s1.displaydata();
    return 0;
}

