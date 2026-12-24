#include <iostream>
using namespace std;

// Multiply two numbers
int multiply(int a, int b) {
    return a * b;
}

// Multiply three numbers
int multiply(int a, int b, int c) {
    return a * b * c;
}

int main() {
    cout << "2 * 3 = " << multiply(2, 3) << endl;
    cout << "2 * 3 * 4 = " << multiply(2, 3, 4) << endl;
    return 0;
}
