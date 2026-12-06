#include <iostream>
using namespace std;

int main() {
    int a = 50;       // normal integer
    int *b = &a;      // b stores the address of a
    int **c = &b;     // c stores the address of b (pointer to pointer)
    int **d = c;      // d stores the same address as c

    cout << "a: " << a << endl;              // prints value of a
    cout << "*b: " << *b << endl;            // b points to a, so *b = a's value
    cout << "**c: " << **c << endl;          // c points to b, which points to a
    cout << "**d: " << **d << endl;          // d points to b, so same as **c

    cout << "Address of a (&a): " << &a << endl;
    cout << "Value in b (address of a): " << b << endl;
    cout << "Value in c (address of b): " << c << endl;
    cout << "Value in d (same as c): " << d << endl;

    return 0;
}
