#include <iostream>
using namespace std;
class LovePrinter {
public:
    void printLove() const {
        for (int i = 0; i < 100; ++i) {
        cout << "My name is Ragnor lothbroke" << std::endl;
        }
    }
};

int main() {
    LovePrinter printer;
    printer.printLove();
    return 0;
}
