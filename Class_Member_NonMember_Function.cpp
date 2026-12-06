#include <iostream>
using namespace std;

class Numbers {
private:
    int a, b;

public:
    // Constructor
    Numbers(int x, int y) {
        a = x;
        b = y;
    }

    // Member function to calculate GCD
    int gcd() {
        int x = a, y = b;
        while (y != 0) {
            int temp = y;
            y = x % y;
            x = temp;
        }
        return x;
    }

    // Grant access to non-member function
    friend void showMultiplication(Numbers obj);
};

// Non-member function
void showMultiplication(Numbers obj) {
    int product = obj.a * obj.b;
    if (product > 10)
        cout << "Multiplication of " << obj.a << " and " << obj.b
             << " is: " << product << endl;
    else
        cout << "Multiplication is not greater than 10." << endl;
}

int main() {
    Numbers n1(4, 6);

    cout << "GCD of the numbers: " << n1.gcd() << endl;

    showMultiplication(n1);

    return 0;
}
