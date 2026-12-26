#include <iostream>
using namespace std;

// Base class
class A {
public:
    A() {
        cout << "Class A" << endl;
    }
};

// Derived from A (multi-level starts)
class B : public A {
public:
    B() {
        cout << "Class B (derived from A)" << endl;
    }
};

// Derived from B (multi-level)
class C : public B {
public:
    C() {
        cout << "Class C (derived from B)" << endl;
    }
};

// Multiple inheritance: D inherits from both B and C
class D : public B, public C {
public:
    D() {
        cout << "Class D (derived from both B and C)" << endl;
    }
};

int main() {
    D obj;

    return 0;
}
