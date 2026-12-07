#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string Name;
    double Marks;
    string Department;

public:
    // Constructor with default arguments
    Student(string name = "Not_Identified", double marks = 0.0, string dept = "None") {
        Name = name;
        Marks = marks;
        Department = dept;
    }

    // Function to display details
    void display() {
        cout << "Student Details:" << endl;
        cout << "Name       : " << Name << endl;
        cout << "Marks      : " << Marks << endl;
        cout << "Department : " << Department << endl;
        cout << "---------------------------" << endl;
    }
};

int main() {
    // Object with default values
    Student s1;
    s1.display();

    // Object with custom values
    Student s2("Alice Johnson", 92.5, "Computer Science");
    s2.display();

    return 0;
}
