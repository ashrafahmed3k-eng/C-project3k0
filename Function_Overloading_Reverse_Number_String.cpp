#include <iostream>
#include <string>
using namespace std;

class reverse_val {
public:
    // Function to reverse integer
    void reverse_fun(int num) {
        int remainder, reverse = 0;
        while (num > 0) {
        	remainder = num % 10;
            reverse = reverse * 10 + remainder;
            num /= 10;
        }
        cout << "Reversed integer: " << reverse << endl;
    }

    // Function to reverse string
    void reverse_fun(string s) {
        string rev = "";
        for (int i = s.length() - 1; i >= 0; i--) {
            rev += s[i];
        }
        cout << "Reversed string: " << rev << endl;
    }
};

int main() {
    reverse_val obj;
    int num;
    string str;

    cout << "Enter an integer: ";
    cin >> num;
    obj.reverse_fun(num);   // Call integer version

    cout << "Enter a string: ";
    cin >> str;
    obj.reverse_fun(str);   // Call string version

    return 0;
}

