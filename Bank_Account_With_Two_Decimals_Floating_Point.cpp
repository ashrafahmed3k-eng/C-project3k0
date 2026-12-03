#include <iostream>
#include <string>
#include <iomanip>
using namespace std;


class Bank {
public:
    string accountName;
    int accountNumber;
    double balance;

    // Parameterized Constructor
    Bank(string name, int number, double bal) {
        accountName = name;
        accountNumber = number;
        balance = bal;

        // Display details immediately

        cout << "\nAccount Created:" << endl;
        cout << "Name: " << accountName
             << ", Number: " << accountNumber
             << ", Balance: " << balance << endl;
    }
};

// 🔹 Non-member function for transferring money
void transferIfEligible(Bank &f, Bank &s) {
    cout << "\n--- Transaction Check ---" << endl;

    if (f.balance >= 2 * s.balance) {
        double transferAmount = f.balance * 0.5;

        f.balance -= transferAmount;
        s.balance += transferAmount;

        cout << "Transaction Successful!" << endl;
        cout << "Transferred " << transferAmount
             << " from " << f.accountName
             << " to " << s.accountName << endl;

        cout << "\nUpdated Account Details:" << endl;
        cout << "Name: " << f.accountName
             << ", Number: " << f.accountNumber
             << ", Balance: " << f.balance << endl;

        cout << "Name: " << s.accountName
             << ", Number: " << s.accountNumber
             << ", Balance: " << s.balance << endl;
    }
    else {
        cout << "No updates (Condition not satisfied)" << endl;

        cout << "\nAccount Details Remain Same:" << endl;
        cout << "Name: " << f.accountName
             << ", Number: " << f.accountNumber
             << ", Balance: " << f.balance << endl;

        cout << "Name: " << s.accountName
             << ", Number: " << s.accountNumber
             << ", Balance: " << s.balance << endl;
    }
}

int main() {
    // Create two account objects
    cout << fixed << setprecision(2);
    Bank F_Account("Fahim", 101, 10000.05);
    Bank S_Account("Sadia", 102, 4000);

    // Perform transaction check
    transferIfEligible(F_Account, S_Account);

    return 0;
}

