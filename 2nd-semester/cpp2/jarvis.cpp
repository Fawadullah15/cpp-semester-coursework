#include <iostream>
#include <windows.h>
#include <ctime>
using namespace std;

void greet() {
    time_t now = time(0);
    tm *ltm = localtime(&now);
    int hour = ltm->tm_hour;

    if (hour < 12)
        cout << "Good Morning!\n";
    else if (hour >= 12 && hour < 18)
        cout << "Good Afternoon!\n";
    else
        cout << "Good Evening!\n";

    cout << "I am Jarvis. How can I help you?\n\n";
}

int main() {
    greet();

    string command;
    while (true) {
        cout << "\nEnter command: ";
        getline(cin, command);

        if (command == "open youtube") {
            system("start https://youtube.com");
        } else if (command == "open google") {
            system("start https://google.com");
        } else if (command == "time") {
            time_t now = time(0);
            tm *ltm = localtime(&now);
            cout << "curent time: ";
            cout << 1 + ltm->tm_hour << ":"
                 << 1 + ltm->tm_min << ":"
                 << 1 + ltm->tm_sec << "\n";
        } else if (command == "exit") {
            cout << "Goodbye!\n";
            break;
        } else {
            cout << "I don't understand that command.\n";
        }
    }

    return 0;
}