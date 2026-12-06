#include <iostream>
using namespace std;

class Student {
public:
    int marks;

    // Parameterized constructor
    Student(int m) {
        marks = m;
    }
};

// Function to calculate grade based on marks
string calculateGrade(int marks) {
    if (marks >= 80) return "A+";
    else if (marks >= 75) return "A";
    else if (marks >= 70) return "A-";
    else if (marks >= 65) return "B+";
    else if (marks >= 60) return "B";
    else if (marks >= 55) return "B-";
    else return "F";
}

// Non-member function
void compareStudents(const Student &s1, const Student &s2) {
    int first, second;

    if (s1.marks >= s2.marks) {
        first = s1.marks;
        second = s2.marks;
    } else {
        first = s2.marks;
        second = s1.marks;
    }

    cout << "1st Position -> Marks: " << first
         << " Grade: " << calculateGrade(first) << endl;
    cout << "2nd Position -> Marks: " << second
         << " Grade: " << calculateGrade(second) << endl;
}

int main() {
    int m1, m2;
    cout << "Enter marks of Student 1: ";
    cin >> m1;
    cout << "Enter marks of Student 2: ";
    cin >> m2;

    // Create two student objects using parameterized constructor
    Student s1(m1), s2(m2);

    // Call non-member function
    compareStudents(s1, s2);

    return 0;
}
