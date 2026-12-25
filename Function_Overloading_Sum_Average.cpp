#include <iostream>
using namespace std;

// 1) average of two integers (return double to avoid truncation)
class Average_value {
public:

    void Average(int a, int b) {
        int sum=0;
        double avg;
        sum = (a + b);
        cout << "Sum of two integers is " << sum << endl;
        avg = avg / 2.0;
        cout << "Average of two integers is " << avg << endl;
    }

    // 2) average of three floats
    void Average(float a, float b, float c) {
        int sum=0;
        double avg;
        sum = (a + b + c);
        cout << "Sum of three floats is " << sum << endl;
        avg = sum / 3.0f;
        cout << "Average of three floats is " << avg << endl;
    }

    // 3) average of an array of integers with size
    void Average(int arr[], int n) {
        if (n <= 0) {
            cout << "Array is empty!" << endl;
            return;
        }

        int sum = 0;
        int count_a=0;
        for (int i = 0; i < n; ++i)
        {
            sum += arr[i];
            count_a++;
        }

        double avg = sum / count_a;
        cout << "Size of Array is: " << count_a
            << "Sum of Array is: " << sum
             << " and Average of the Array elements is: " << avg << endl;
    }
};

int main() {
    Average_value A;
    int a[] = {1, 2, 3, 4, 5};
    A.Average(2, 3);
    A.Average(2.5f, 3.7f, 4.1f); // specify floats
    A.Average(a, 5); // pass size explicitly
}
