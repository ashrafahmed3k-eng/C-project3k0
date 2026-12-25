#include <iostream>
using namespace std;

void greet() {
    cout << "Hello, Guest!" << endl;
}

void greet(const string &name) {
    cout << "Hello, " << name << "!" << endl;
}

int main() {
    greet("Nusrat");
    greet();
    return 0;
}
