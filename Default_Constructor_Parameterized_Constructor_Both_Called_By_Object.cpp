#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string Name;
    double Marks;
    string Department;

public:
    // Default Constructor
    Student ()
    {
        Name = "Not_Identified";
        Marks = 0.0;
        Department = "None";
    }




    // Parameterized Constructor
    Student(string name , double marks , string dept) {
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
    // Object with default values will be initialized by default constructor
    Student s1;
    s1.display();

    // Object with custom values will be received by parameterized constructor
    Student s2("Alice Johnson", 92.5, "Computer Science");
    s2.display();

    return 0;
}
