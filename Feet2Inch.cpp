#include <iostream>
using namespace std;

int main() {
    int feet;

    cout << "Enter feet (0 to stop): ";
    cin >> feet;

    while (feet != 0) {
        int inches = feet * 12;
        cout << feet << " feet = " << inches << " inches" << endl;

        cout << "Enter feet (0 to stop): ";
        cin >> feet;
    }

    cout << "Program ended." << endl;
    return 0;
}

