#include <iostream>
using namespace std;

// Base class
class Person {
public:
    void displayPerson() {
        cout << "Base Class: Person" << endl;
    }
};

// Two derived classes from Person (Hierarchical)
class Student : public Person {
public:
    void displayStudent() {
        cout << "Derived Class: Student" << endl;
    }
};

class Teacher : public Person {
public:
    void displayTeacher() {
        cout << "Derived Class: Teacher" << endl;
    }
};

// Further derived class (Multi-level + Hierarchical combination)
class Monitor : public Student {
public:
    void displayMonitor() {
        cout << "Sub-Derived Class: Monitor (from Student)" << endl;
    }
};

int main() {
    Monitor m;
    m.displayPerson();   // from base
    m.displayStudent();  // from parent
    m.displayMonitor();  // its own
    return 0;
}
